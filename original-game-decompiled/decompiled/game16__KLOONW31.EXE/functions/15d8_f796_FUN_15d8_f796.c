
/* ==== FUN_15d8_f796 @ 15d8:f796 ==== 
 * signature: long __stdcall16far FUN_15d8_f796(undefined4 * param_1, undefined2 param_2, long param_3, long param_4)
 * body: 15d8:f796-15d8:f818
 */

long __stdcall16far FUN_15d8_f796(undefined4 *param_1,undefined2 param_2,long param_3,long param_4)

{
  undefined2 *puVar1;
  int *piVar2;
  uint uVar3;
  int in_DX;
  long lVar4;
  
  piVar2 = (int *)FUN_12d0_0c52();
  uVar3 = FUN_1580_0e90((undefined2 *)param_1,param_2,
                        (char *)s_M6100__MATH___floating_point_err_1628_23fc + 0x2a,
                        (uint *)&UINT_1628_1620,(uint *)&DAT_1628_2706,(uint *)&UINT_1628_1620,
                        (int *)CONCAT22(in_DX,piVar2));
  lVar4 = CONCAT22(in_DX,uVar3);
  if ((in_DX == 0 && uVar3 == 0) && (lVar4 = CONCAT22(in_DX,uVar3), param_4 != 0)) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*param_1 + 0x20);
    lVar4 = (*(code *)*puVar1)((uint *)&UINT_1628_1580,*param_1,param_4);
    if ((param_3 != 0) && (lVar4 == 0)) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)*param_1 + 0x10);
      lVar4 = (*(code *)*puVar1)();
    }
  }
  return lVar4;
}


