
/* ==== FUN_1088_0bea @ 1088:0bea ==== 
 * signature: int __stdcall16far FUN_1088_0bea(byte param_1, ulong param_2, undefined2 * param_3, undefined2 * param_4)
 * body: 1088:0bea-1088:0c4c
 */

int __stdcall16far FUN_1088_0bea(byte param_1,ulong param_2,undefined2 *param_3,undefined2 *param_4)

{
  int iVar1;
  uint *puVar2;
  undefined2 local_4;
  
  iVar1 = -0x6c;
  puVar2 = (uint *)0x0;
  if (((undefined2 *)param_4 != (undefined2 *)0x0) || (param_4._2_2_ != 0)) {
    puVar2 = FUN_1610_a574(param_1,param_2);
    iVar1 = DAT_1628_11b2;
    if ((DAT_1628_11b2 == 0) && (param_2 != 0)) {
      FUN_1120_0a98(param_2,*(undefined2 **)puVar2,param_4);
    }
  }
  local_4 = (undefined2)((ulong)puVar2 >> 0x10);
  *param_3 = (uint *)puVar2;
  ((undefined2 *)param_3)[1] = local_4;
  return iVar1;
}


