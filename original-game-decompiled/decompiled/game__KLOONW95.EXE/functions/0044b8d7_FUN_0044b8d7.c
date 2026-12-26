
/* ==== FUN_0044b8d7 @ 0044b8d7 ==== 
 * signature: int __stdcall FUN_0044b8d7(undefined4 param_1, undefined4 * param_2)
 * body: 0044b8d7-0044b929
 */

int FUN_0044b8d7(short *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 local_3c [56];
  
  iVar2 = FUN_0044aae6(param_1,(int)local_3c);
  if (iVar2 == 0) {
    iVar3 = FUN_0044b9ac(DAT_00531834,param_2);
    uVar1 = DAT_0053180e;
    *(byte *)(param_2 + 5) = *(byte *)(param_2 + 5) | 4;
    param_2[7] = uVar1;
    iVar2 = 0;
    if (iVar3 != 0) {
      iVar2 = -0x7ffbf814;
    }
    FUN_0044abc6((int)local_3c);
  }
  return iVar2;
}


