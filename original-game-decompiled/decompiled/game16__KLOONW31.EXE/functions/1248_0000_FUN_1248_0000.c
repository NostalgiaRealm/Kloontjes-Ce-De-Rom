
/* ==== FUN_1248_0000 @ 1248:0000 ==== 
 * signature: undefined __stdcall16far FUN_1248_0000(char * param_1, char * param_2)
 * body: 1248:0000-1248:00ca;1248:00cc-1248:00df
 */

void __stdcall16far FUN_1248_0000(char *param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  char *pcVar3;
  undefined2 uStack_10;
  
                    /* Segment:    74
                       Offset:     00120200
                       Length:     1270
                       Min Alloc:  1270
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  pcVar3 = (char *)param_2;
  uStack_10 = (undefined2)((ulong)param_2 >> 0x10);
  if ((((param_1 == (char *)0x0) || (*param_1 == '\0')) || (*param_1 == '.')) ||
     ((((char *)param_1)[1] != ':' || (((char *)param_1)[2] != '\\')))) {
    iVar1 = GETMODULEFILENAME(unaff_CS,0x80,param_2);
    pcVar2 = pcVar3 + iVar1;
    pcVar2[1] = '\0';
    if (param_1 != (char *)0x0) {
      for (; pcVar3 < pcVar2; pcVar2 = pcVar2 + -1) {
        if (((*pcVar2 == '\\') || (*pcVar2 == ':')) || ((*param_1 == '.' && (pcVar2[1] == '.')))) {
          pcVar2[1] = '\0';
          break;
        }
        iVar1 = iVar1 + -1;
      }
      if (0x7f < iVar1 + 0xd) {
        param_1 = (char *)CONCAT22(unaff_SS,(char *)0xed);
      }
      LSTRCAT(0x1778,param_1,pcVar3);
    }
  }
  else {
    LSTRCPY(unaff_CS,param_1,pcVar3);
  }
  return;
}


