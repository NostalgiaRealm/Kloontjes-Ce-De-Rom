
/* ==== FUN_15d0_fa72 @ 15d0:fa72 ==== 
 * signature: undefined2 __stdcall16far FUN_15d0_fa72(undefined4 * param_1, undefined2 param_2)
 * body: 15d0:fa72-15d0:fb32
 */

undefined2 __stdcall16far FUN_15d0_fa72(undefined4 *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  long local_12;
  undefined4 *local_e;
  long *local_a;
  undefined4 local_6;
  
  uVar4 = 0;
  local_12 = DAT_1628_033e;
  local_a = (long *)0x0;
  local_6 = 0;
  local_e = (undefined4 *)0x0;
  FUN_15d0_f94c((long **)CONCAT22(unaff_SS,&local_a),&local_12,unaff_SS);
  iVar2 = FUN_15d0_f9da((undefined4 **)CONCAT22(unaff_SS,&local_e),&local_6,unaff_SS);
  if (iVar2 != 0) {
    uVar4 = (undefined2)((ulong)local_e >> 0x10);
    puVar3 = (undefined4 *)local_e;
    for (iVar2 = 4; puVar3 = puVar3 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
      puVar1 = param_1;
      param_1 = param_1 + 1;
      *puVar3 = *puVar1;
    }
    *(undefined2 *)puVar3 = *(undefined2 *)param_1;
    *local_e = 0;
    if (local_a != (long *)0x0) {
      *local_a = local_6;
    }
    DAT_1628_033e = local_6;
    if (DAT_1628_0338 == 0 && DAT_1628_0336 == 0) {
      DAT_1628_0336 = (int)local_6;
      DAT_1628_0338 = local_6._2_2_;
    }
    uVar4 = 1;
  }
  FUN_15d0_f98a((long *)&local_e,unaff_SS,&local_6,unaff_SS);
  FUN_15d0_f98a((long *)&local_a,unaff_SS,&local_12,unaff_SS);
  return uVar4;
}


