
/* ==== FUN_0044b88c @ 0044b88c ==== 
 * signature: int __stdcall FUN_0044b88c(undefined4 param_1, undefined4 * param_2)
 * body: 0044b88c-0044b8d6
 */

int FUN_0044b88c(short *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 local_3c [56];
  
  iVar1 = FUN_0044aae6(param_1,(int)local_3c);
  if (iVar1 == 0) {
    iVar2 = FUN_0044b966(DAT_0053180e,param_2);
    *(byte *)(param_2 + 5) = *(byte *)(param_2 + 5) | 2;
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = -0x7ffbf814;
    }
    FUN_0044abc6((int)local_3c);
  }
  return iVar1;
}


