
/* ==== FUN_1458_092c @ 1458:092c ==== 
 * signature: undefined4 __stdcall16far FUN_1458_092c(undefined4 * param_1, undefined4 param_2)
 * body: 1458:092c-1458:09e1
 */

undefined4 __stdcall16far FUN_1458_092c(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  int *piVar2;
  uint uVar3;
  int in_DX;
  undefined2 unaff_SS;
  long lVar4;
  undefined4 uVar5;
  undefined4 *local_e;
  undefined4 *local_a;
  undefined2 local_4;
  
  local_e = (undefined4 *)0x0;
  piVar2 = (int *)FUN_12d0_0c52();
  uVar3 = FUN_1580_0e90((undefined2 *)&local_a,unaff_SS,
                        (char *)s_R6000___stack_overflow_1628_20a3 + 0x13,(uint *)&UINT_1628_1620,
                        (uint *)&DAT_1628_2776,(uint *)&UINT_1628_1620,(int *)CONCAT22(in_DX,piVar2)
                       );
  lVar4 = CONCAT22(in_DX,uVar3);
  if (in_DX == 0 && uVar3 == 0) {
    lVar4 = (*(code *)*(undefined2 *)(undefined2 *)*local_a)
                      ((uint *)&UINT_1628_1580,(undefined4 *)local_a,(int)((ulong)local_a >> 0x10),
                       (undefined4 *)&DAT_1628_2786,(uint *)&UINT_1628_1620,&local_e);
    local_4 = (undefined2)((ulong)lVar4 >> 0x10);
    if (lVar4 == 0) {
      puVar1 = (undefined2 *)((int)*local_e + 0x10);
      uVar5 = (*(code *)*puVar1)((uint *)&UINT_1628_1580,(undefined4 *)local_e,
                                 (int)((ulong)local_e >> 0x10),param_2);
      local_4 = (undefined2)((ulong)uVar5 >> 0x10);
      puVar1 = (undefined2 *)((int)*local_e + 8);
      (*(code *)*puVar1)((uint *)&UINT_1628_1580,(undefined4 *)local_e,(int)((ulong)local_e >> 0x10)
                        );
      lVar4 = CONCAT22(local_4,(int)uVar5);
    }
  }
  local_4 = (undefined2)((ulong)lVar4 >> 0x10);
  if ((lVar4 != 0) && (local_a != (undefined4 *)0x0)) {
    puVar1 = (undefined2 *)((int)*local_a + 8);
    (*(code *)*puVar1)((uint *)&UINT_1628_1580,(undefined4 *)local_a,(int)((ulong)local_a >> 0x10));
    local_a = (undefined4 *)0x0;
  }
  *param_1 = local_a;
  return CONCAT22(local_4,(int)lVar4);
}


