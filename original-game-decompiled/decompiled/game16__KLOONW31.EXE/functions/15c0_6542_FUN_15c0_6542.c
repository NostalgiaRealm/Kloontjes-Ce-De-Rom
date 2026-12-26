
/* ==== FUN_15c0_6542 @ 15c0:6542 ==== 
 * signature: long __stdcall16far FUN_15c0_6542(undefined4 * param_1, undefined4 param_2)
 * body: 15c0:6542-15c0:6581
 */

long __stdcall16far FUN_15c0_6542(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined2 unaff_SS;
  long lVar2;
  undefined2 uVar3;
  long local_6;
  
  FUN_1448_00a4((long *)CONCAT22(unaff_SS,&local_6));
  uVar1 = *(undefined4 *)((int)param_2 + 0x1e);
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  if ((*(byte *)((int)uVar1 + 9) & 0x80) != 0) {
    lVar2 = FUN_1450_1e86((undefined4 *)param_1,uVar3,(long *)CONCAT22(unaff_SS,&local_6));
    return lVar2;
  }
  lVar2 = FUN_1450_1ef2((undefined4 *)param_1,uVar3,(long *)CONCAT22(unaff_SS,&local_6));
  return lVar2;
}


