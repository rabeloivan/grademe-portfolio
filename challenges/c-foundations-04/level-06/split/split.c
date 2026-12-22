#include <stdlib.h>
#include <stddef.h>

static int	is_delimiter(char c, char *charset)
{
	while (*charset)
	{
		if (c == *charset)
			return (1);
		charset++;
	}
	return (0);
}

static size_t	count_tokens(char *str, char *charset)
{
	size_t	count;

	count = 0;
	while (*str)
	{
		while (*str && is_delimiter(*str, charset))
			str++;
		if (*str)
		{
			count++;
			while (*str && !is_delimiter(*str, charset))
				str++;
		}
	}
	return (count);
}

static size_t	get_token_length(char *str, char *charset)
{
	size_t	length;

	length = 0;
	while (str[length] && !is_delimiter(str[length], charset))
		length++;
	return (length);
}

static char	*copy_token(char *str, size_t length)
{
	char	*token;
	size_t	i;

	token = malloc(length + 1);
	if (!token)
		return (NULL);
	i = 0;
	while (i < length)
	{
		token[i] = str[i];
		i++;
	}
	token[i] = '\0';
	return (token);
}

static int	fill_tokens(char **tokens, char *str, char *charset)
{
	size_t	i;
	size_t	length;

	i = 0;
	while (*str)
	{
		while (*str && is_delimiter(*str, charset))
			str++;
		if (*str)
		{
			length = get_token_length(str, charset);
			tokens[i] = copy_token(str, length);
			if (!tokens[i])
				return (0);
			i++;
			str += length;
		}
	}
	tokens[i] = NULL;
	return (1);
}

char	**split(char *str, char *charset)
{
	size_t	count;
	char	**tokens;

	count = count_tokens(str, charset);
	tokens = malloc(sizeof(char *) * (count + 1));
	if (!tokens)
		return (NULL);
	if (!fill_tokens(tokens, str, charset))
		return (NULL);
	return (tokens);
}
