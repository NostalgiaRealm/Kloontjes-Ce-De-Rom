
/* ==== FUN_1198_0720 @ 1198:0720 ==== 
 * signature: int __stdcall16far FUN_1198_0720(uint * param_1, undefined2 param_2)
 * body: 1198:0720-1198:0758
 */

int __stdcall16far FUN_1198_0720(uint *param_1,undefined2 param_2)

{
  int iVar1;
  uint *puVar2;
  uint in_DX;
  
  puVar2 = FUN_1158_0000(1,0x18,0x2c);
  *param_1 = (uint)puVar2;
  param_1[1] = in_DX;
  iVar1 = DAT_1628_11b2;
  if (DAT_1628_11b2 == 0) {
    FUN_1600_de68(param_1,param_2);
  }
  return iVar1;
}


