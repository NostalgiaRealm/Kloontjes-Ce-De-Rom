
/* ==== FUN_1618_a072 @ 1618:a072 ==== 
 * signature: uint __cdecl16far FUN_1618_a072(int * param_1, undefined2 param_2)
 * body: 1618:a072-1618:a0be;1618:a0c0-1618:a12e;1618:a130-1618:a138
 */

uint __cdecl16far FUN_1618_a072(int *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  uint uVar2;
  int in_DX;
  int extraout_DX;
  int iVar3;
  undefined2 unaff_SS;
  undefined4 *local_e;
  undefined4 local_a;
  
  FUN_1588_0366(param_1,param_2,param_1[8],param_1[9],(undefined4 *)0x0);
  uVar2 = FUN_1580_0e90((undefined2 *)&local_a,unaff_SS,0x1fd6,(uint *)&UINT_1628_1620,
                        (uint *)param_1[0xc],param_1[0xd],(int *)CONCAT22(param_2,param_1));
  if (in_DX != 0 || uVar2 != 0) {
    return uVar2;
  }
  FUN_1588_0366(param_1,param_2,param_1[8],param_1[9],local_a);
  puVar1 = (undefined2 *)((int)*local_a + 8);
  (*(code *)*puVar1)((uint *)&UINT_1628_1588,(undefined4 *)local_a);
  iVar3 = extraout_DX;
  uVar2 = FUN_1580_0e90((undefined2 *)&local_e,unaff_SS,(undefined2 *)&DAT_1628_2016,
                        (uint *)&UINT_1628_1620,(uint *)param_1[0xc],param_1[0xd],
                        (int *)CONCAT22(param_2,param_1));
  if (iVar3 == 0 && uVar2 == 0) {
    puVar1 = (undefined2 *)((int)*local_e + 8);
    (*(code *)*puVar1)((uint *)&UINT_1628_1580,(undefined4 *)local_e,(int)((ulong)local_e >> 0x10));
    if (local_a._2_2_ != 0 || (undefined4 *)local_a != (undefined4 *)0x0) {
      return 0;
    }
    uVar2 = 2;
  }
  else {
    uVar2 = 0x12;
  }
  return uVar2;
}


