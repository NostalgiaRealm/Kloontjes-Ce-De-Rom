
/* ==== FUN_15c8_b1aa @ 15c8:b1aa ==== 
 * signature: int __stdcall16far FUN_15c8_b1aa(undefined4 * param_1, undefined2 param_2)
 * body: 15c8:b1aa-15c8:b1e4
 */

int __stdcall16far FUN_15c8_b1aa(undefined4 *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int in_DX;
  
  puVar1 = (undefined4 *)*(undefined4 *)((int)*param_1 + 0x18);
  iVar2 = FUN_1450_2fe2((int)*(undefined4 *)((int)param_1 + 10),
                        (int)((ulong)*(undefined4 *)((int)param_1 + 10) >> 0x10),
                        (undefined4 *)puVar1,(int)((ulong)puVar1 >> 0x10));
  if ((iVar2 == 2000) && (in_DX == -0x7ffc)) {
    iVar2 = 0x7df;
  }
  return iVar2;
}


