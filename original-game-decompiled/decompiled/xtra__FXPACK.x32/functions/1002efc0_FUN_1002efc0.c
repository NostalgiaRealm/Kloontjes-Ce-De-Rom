
/* ==== FUN_1002efc0 @ 1002efc0 ==== 
 * signature: undefined4 __stdcall FUN_1002efc0(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 1002efc0-1002f02d
 */

undefined4 FUN_1002efc0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  undefined1 local_10 [8];
  undefined1 local_8 [8];
  
  uVar3 = 0xf231;
  piVar1 = *(int **)(param_3 + 4);
  iVar2 = FUN_1002ede0(param_1,param_2,local_10,param_3);
  if (iVar2 != 0) {
    iVar2 = (**(code **)(*piVar1 + 0x3c))(piVar1,local_10,local_8);
    (**(code **)(*piVar1 + 0x30))(piVar1,&stack0xffffffe4);
    if (iVar2 == 0) {
      lVar4 = __ftol();
      uVar3 = (undefined4)lVar4;
    }
  }
  return uVar3;
}


