
/* ==== FUN_15c8_1414 @ 15c8:1414 ==== 
 * signature: undefined2 __stdcall16far FUN_15c8_1414(undefined2 param_1, undefined2 param_2, undefined4 param_3, undefined4 param_4)
 * body: 15c8:1414-15c8:14ba
 */

undefined2 __stdcall16far
FUN_15c8_1414(undefined2 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  int *piVar2;
  uint uVar3;
  int in_DX;
  undefined2 uVar4;
  undefined2 unaff_SS;
  long lVar5;
  undefined4 local_e;
  undefined4 *local_a;
  int local_4;
  
  local_a = (undefined4 *)0x0;
  local_e = 0;
  uVar4 = (undefined2)((ulong)param_4 >> 0x10);
  *(undefined4 *)((int)param_4 + 0x1a) = 0;
  piVar2 = (int *)FUN_12d0_0c52();
  uVar3 = FUN_1580_0e90((undefined2 *)&local_a,unaff_SS,0x29a6,(uint *)&UINT_1628_1620,
                        (uint *)0x28d6,(uint *)&UINT_1628_1620,(int *)CONCAT22(in_DX,piVar2));
  lVar5 = CONCAT22(in_DX,uVar3);
  if (in_DX == 0 && uVar3 == 0) {
    puVar1 = (undefined2 *)((int)*local_a + 0x10);
    lVar5 = (*(code *)*puVar1)((uint *)&UINT_1628_1580,(undefined4 *)local_a,
                               (int)((ulong)local_a >> 0x10),param_3,0,1,1,0,&local_e);
  }
  local_4 = (int)((ulong)lVar5 >> 0x10);
  if (lVar5 == 0) {
    *(undefined4 *)((int)param_4 + 0x1a) = local_e;
  }
  if (local_a != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_a + 8);
    (*(code *)*puVar1)();
  }
  if (local_4 == 0 && (int)lVar5 == 0) {
    return 1;
  }
  return 0;
}


