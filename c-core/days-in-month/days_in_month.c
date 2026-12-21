typedef enum e_month
{
    NONE,
    JANUARY,
    FEBRUARY,
    MARCH,
    APRIL,
    MAY,
    JUNE,
    JULY,
    AUGUST,
    SEPTEMBER,
    OCTOBER,
    NOVEMBER,
    DECEMBER
}   t_month;

int days_in_month(int year, int month)
{
    if (month < JANUARY || month > DECEMBER)
        return (-1);
    if (month == JANUARY
        || month == MARCH
        || month == MAY
        || month == JULY
        || month == AUGUST
        || month == OCTOBER
        || month == DECEMBER)
        return (31);
    if (month == APRIL
        || month == JUNE
        || month == SEPTEMBER
        || month == NOVEMBER)
        return (30);
    if (year % 400 == 0
        || (year % 4 == 0 && year % 100 != 0))
        return (29);
    return (28);
}
