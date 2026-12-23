extern char *strcpy(char *, const char *);
extern const char *D_004E0E60[];
extern const char D_00529280[];

void scePad2StateIntToStr(unsigned int state, char *text)
{
    if (state < 4)
        strcpy(text, D_004E0E60[state]);
    else
        *text = D_00529280[0];
}
