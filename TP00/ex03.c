#include <stdio.h> 

int main(void) { 
    int cote;
    int perimetre;
    int surface;
    
    cote = 10;
    
    perimetre = cote * 4;
    surface = cote * cote;
    
    printf(" %d\n", perimetre);
    printf(" %d\n", surface);
    
    return 0; 
}