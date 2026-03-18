unsigned int reverse_bits(unsigned int num)
{
    unsigned int numOfBits = sizeof(num) * 8;
    unsigned int reverseNum = 0;
    unsigned int i;

    for (i = 0; i < numOfBits; i++)
    {
        if (num & (1 << i))
        {
            reverseNum |= (1 << ((numOfBits - 1) - i));
        }
    }
    return reverseNum;
}