
/* ==== FUN_1568_0480 @ 1568:0480 ==== 
 * signature: undefined4 __stdcall16far FUN_1568_0480(long param_1)
 * body: 1568:0480-1568:04c3
 */

undefined4 __stdcall16far FUN_1568_0480(long param_1)

{
  undefined4 *puVar1;
  undefined2 in_DX;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)FUN_15f8_b1c4();
  if (0 < param_1) {
    uVar3 = FUN_15f8_db82((undefined4 *)CONCAT22(in_DX,puVar1));
    iVar2 = (int)((ulong)uVar3 >> 0x10);
    if ((param_1._2_2_ <= iVar2) && ((param_1._2_2_ < iVar2 || ((uint)param_1 <= (uint)uVar3)))) {
      uVar3 = FUN_15f8_d920((uint)param_1 - 1,(undefined4 *)CONCAT22(in_DX,puVar1));
      return uVar3;
    }
  }
  return 0;
}


