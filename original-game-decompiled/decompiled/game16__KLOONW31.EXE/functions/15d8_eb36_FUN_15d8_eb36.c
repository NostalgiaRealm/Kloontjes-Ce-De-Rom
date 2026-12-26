
/* ==== FUN_15d8_eb36 @ 15d8:eb36 ==== 
 * signature: long __stdcall16far FUN_15d8_eb36(long * param_1, undefined2 param_2)
 * body: 15d8:eb36-15d8:ebfc
 */

long __stdcall16far FUN_15d8_eb36(long *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int *piVar2;
  uint uVar3;
  int in_DX;
  undefined4 *local_a;
  undefined4 local_6;
  
  local_a = (undefined4 *)0x0;
  *(undefined2 *)((int)param_1 + 2) = 0;
  *(undefined2 *)param_1 = 0;
  piVar2 = (int *)FUN_12d0_0c52();
  uVar3 = FUN_1580_0e90((undefined2 *)param_1,param_2,
                        (char *)s_M6100__MATH___floating_point_err_1628_23fc + 0x3a,
                        (uint *)&UINT_1628_1620,(uint *)&DAT_1628_2686,(uint *)&UINT_1628_1620,
                        (int *)CONCAT22(in_DX,piVar2));
  local_6 = CONCAT22(in_DX,uVar3);
  if (in_DX == 0 && uVar3 == 0) {
    local_6 = (*(code *)*(undefined2 *)*(undefined2 **)*param_1)
                        ((uint *)&UINT_1628_1580,*param_1,(undefined2 *)&DAT_1628_2696,
                         (uint *)&UINT_1628_1620,&local_a);
    if (local_6 == 0) {
      puVar1 = (undefined2 *)((int)*local_a + 0x10);
      local_6 = (*(code *)*puVar1)();
      puVar1 = (undefined2 *)((int)*local_a + 8);
      (*(code *)*puVar1)((uint *)&UINT_1628_1580,(undefined4 *)local_a,(int)((ulong)local_a >> 0x10)
                        );
    }
  }
  if ((local_6 != 0) && (*param_1 != 0)) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*param_1 + 8);
    (*(code *)*puVar1)((uint *)&UINT_1628_1580,*param_1);
    *param_1 = 0;
  }
  return local_6;
}


