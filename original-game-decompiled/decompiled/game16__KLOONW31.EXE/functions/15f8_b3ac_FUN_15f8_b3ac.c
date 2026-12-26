
/* ==== FUN_15f8_b3ac @ 15f8:b3ac ==== 
 * signature: int __stdcall16far FUN_15f8_b3ac(int param_1, int param_2)
 * body: 15f8:b3ac-15f8:b404
 */

int __stdcall16far FUN_15f8_b3ac(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  
  iVar2 = 6;
  pcVar1 = (char *)((int)DAT_1620_4660 + 0x1038);
  while (((*pcVar1 != '\x10' || (*(int *)(pcVar1 + 4) != param_1)) ||
         (*(int *)(pcVar1 + 6) != param_2))) {
    pcVar1 = pcVar1 + 0x18;
    iVar2 = iVar2 + 1;
    if (0x7d < iVar2) {
      return -1;
    }
  }
  return iVar2;
}


