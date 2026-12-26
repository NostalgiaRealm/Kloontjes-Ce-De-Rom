
/* ==== FUN_1360_0928 @ 1360:0928 ==== 
 * signature: undefined __stdcall16far FUN_1360_0928(long param_1)
 * body: 1360:0928-1360:0954
 */

void __stdcall16far FUN_1360_0928(long param_1)

{
  undefined2 uVar1;
  undefined2 in_DX;
  
  if (*(int *)((int)DAT_1628_0f7e + 0xc) != 0) {
    uVar1 = FUN_1610_0ca8(DAT_1628_27de,param_1);
    param_1 = CONCAT22(in_DX,uVar1);
  }
  FUN_1610_0cee((uint)param_1,(int)((ulong)param_1 >> 0x10));
  return;
}


