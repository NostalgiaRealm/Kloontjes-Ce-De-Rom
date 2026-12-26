
/* ==== FUN_15e0_68ec @ 15e0:68ec ==== 
 * signature: undefined __stdcall16far FUN_15e0_68ec(int param_1, int param_2, undefined4 * param_3)
 * body: 15e0:68ec-15e0:693b
 */

void __stdcall16far FUN_15e0_68ec(int param_1,int param_2,undefined4 *param_3)

{
  byte *pbVar1;
  undefined2 extraout_DX;
  undefined2 uVar2;
  uint unaff_SS;
  undefined4 uVar3;
  long local_220 [70];
  byte local_108 [262];
  
  FUN_1180_0c08((char *)CONCAT22(unaff_SS,local_108),(long)param_2,(undefined4 *)param_3,
                (int)((ulong)param_3 >> 0x10));
  FUN_1608_3b32(0x20104,(byte *)CONCAT22(unaff_SS,local_108),local_220,unaff_SS);
  uVar3 = 0x1660003;
  uVar2 = extraout_DX;
  pbVar1 = (byte *)FUN_1180_0cf0(local_220,unaff_SS);
  FUN_15f8_b41a((byte *)CONCAT22(uVar2,pbVar1),param_1,uVar3);
  return;
}


