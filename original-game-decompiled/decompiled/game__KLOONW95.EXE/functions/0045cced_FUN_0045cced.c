
/* ==== FUN_0045cced @ 0045cced ==== 
 * signature: int __stdcall FUN_0045cced(int * param_1, int * param_2)
 * body: 0045cced-0045cd34
 */

int FUN_0045cced(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 != (int *)0x0) {
    iVar3 = 0;
    iVar1 = *(int *)(*param_1 + 8);
    if (0 < iVar1) {
      iVar4 = 0;
      do {
        uVar2 = FUN_004b9c35((int *)(*param_1 + 0x18 + iVar4),param_2);
        if ((char)uVar2 != '\0') {
          return iVar3;
        }
        iVar4 = iVar4 + 0x120;
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar1);
    }
  }
  return -1;
}


