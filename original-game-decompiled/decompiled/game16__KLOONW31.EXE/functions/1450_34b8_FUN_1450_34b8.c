
/* ==== FUN_1450_34b8 @ 1450:34b8 ==== 
 * signature: undefined4 __stdcall16far FUN_1450_34b8(undefined4 * param_1, undefined2 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 1450:34b8-1450:3555
 */

undefined4 __stdcall16far
FUN_1450_34b8(undefined4 *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5)

{
  undefined2 *puVar1;
  int *piVar2;
  uint uVar3;
  int in_DX;
  long lVar4;
  undefined4 *local_a;
  undefined2 local_4;
  
  local_a = (undefined4 *)0x0;
  piVar2 = (int *)FUN_12d0_0c52();
  uVar3 = FUN_1580_0e90((undefined2 *)param_1,param_2,0x2066,(uint *)&UINT_1628_1620,
                        (uint *)&DAT_1628_2756,(uint *)&UINT_1628_1620,(int *)CONCAT22(in_DX,piVar2)
                       );
  lVar4 = CONCAT22(in_DX,uVar3);
  if (in_DX == 0 && uVar3 == 0) {
    lVar4 = (*(code *)*(undefined2 *)*(undefined2 **)*param_1)
                      ((uint *)&UINT_1628_1580,*param_1,(undefined2 *)&DAT_1628_2766,
                       (uint *)&UINT_1628_1620,&local_a);
    local_4 = (undefined2)((ulong)lVar4 >> 0x10);
    if (lVar4 == 0) {
      puVar1 = (undefined2 *)((int)*local_a + 0xc);
      lVar4 = (*(code *)*puVar1)((uint *)&UINT_1628_1580,(undefined4 *)local_a,
                                 (int)((ulong)local_a >> 0x10),param_5,param_4,param_3);
    }
  }
  local_4 = (undefined2)((ulong)lVar4 >> 0x10);
  if (local_a != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_a + 8);
    (*(code *)*puVar1)();
  }
  return CONCAT22(local_4,(int)lVar4);
}


