
/* ==== FUN_15c0_b50a @ 15c0:b50a ==== 
 * signature: undefined __stdcall16far FUN_15c0_b50a(int param_1, byte * param_2, byte * param_3)
 * body: 15c0:b50a-15c0:b538
 */

void __stdcall16far FUN_15c0_b50a(int param_1,byte *param_2,byte *param_3)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  
  uVar1 = *(undefined2 *)&DAT_1628_0b32;
  *(undefined2 *)&DAT_1628_0b32 = 1;
  FUN_1088_06d4(0,param_1,(byte *)param_2,(int)((ulong)param_2 >> 0x10),(byte *)param_3,
                (int)((ulong)param_3 >> 0x10));
  *(undefined2 *)&DAT_1628_0b32 = uVar1;
  return;
}


