
/* ==== FUN_1340_3432 @ 1340:3432 ==== 
 * signature: undefined2 __stdcall16far FUN_1340_3432(undefined1 * param_1, undefined2 param_2, int * param_3, int param_4)
 * body: 1340:3432-1340:3496;1340:3498-1340:34ce;1340:34d0-1340:34f4;1340:34f6-1340:34fe
 */

undefined2 __stdcall16far
FUN_1340_3432(undefined1 *param_1,undefined2 param_2,int *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined2 local_8;
  
  local_8 = 0;
  if (param_4 != 0 || param_3 != (int *)0x0) {
    if (param_3[1] != 0 || *param_3 != 0) {
      iVar2 = *(int *)(*param_3 + 6);
      if ((iVar2 == 0xff) || (DAT_1628_0df6 != 0)) {
        local_8 = 0x100;
        for (; -1 < iVar2; iVar2 = iVar2 + -1) {
          *param_1 = (char)iVar2;
          param_1 = param_1 + 1;
        }
      }
      else {
        local_8 = 0x100;
        if (iVar2 == 3) {
          *param_1 = 0xff;
          param_1[1] = 0xfe;
          param_1[2] = 1;
          param_1[3] = 0;
        }
        else if (iVar2 == 0xf) {
          iVar2 = 0;
          do {
            cVar1 = (char)iVar2;
            pcVar3 = param_1 + iVar2;
            iVar2 = iVar2 + 1;
            *pcVar3 = -1 - cVar1;
          } while (iVar2 < 8);
          iVar2 = 8;
          do {
            cVar1 = (char)iVar2;
            pcVar3 = param_1 + iVar2;
            iVar2 = iVar2 + 1;
            *pcVar3 = '\x0f' - cVar1;
          } while (iVar2 < 0x10);
        }
      }
    }
  }
  return local_8;
}


