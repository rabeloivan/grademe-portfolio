#include <stdlib.h>

int	ft_is_separator(char c, char *charset)
{
	int	i;

	i = 0;
	while (charset[i])
	{
		if (c == charset[i])
			return (1);
		i++;
	}
	return (0);
}

int	ft_count_words(char *str, char *charset)
{
	int	i;
	int	word_count;
	int	is_word;

	i = 0;
	word_count = 0;
	is_word = 1;
	while (str[i])
	{
		if (!ft_is_separator(str[i], charset))
		{
			if (is_word)
				word_count++;
			is_word = 0;
		}
		else
			is_word = 1;
		i++;
	}
	return (word_count);
}

void	ft_strlcpy(char *dest, char *src, unsigned int dest_len)
{
	unsigned int	i;

	if (dest_len > 0)
	{
		i = 0;
		while (i < (dest_len - 1) && src[i])
		{
			dest[i] = src[i];
			i++;
		}
		dest[i] = '\0';
	}
}

char	**split(char *str, char *charset)
{
	char	**result;
	int		word_count;
	int		word_len;
	int		i;

	word_count = ft_count_words(str, charset);
	result = malloc((word_count + 1) * sizeof(char *));
	if (!result)
		return (NULL);
	result[word_count] = NULL;
	i = 0;
	while (i < word_count)
	{
		while (ft_is_separator(*str, charset) && *str)
			str++;
		word_len = 0;
		while (!ft_is_separator(str[word_len], charset) && str[word_len])
			word_len++;
		result[i] = malloc(word_len + 1);
		if (!result[i])
			return (NULL);
		ft_strlcpy(result[i], str, word_len + 1);
		str += word_len;
		i++;
	}
	return (result);
}
