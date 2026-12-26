
/* ==== FUN_15e8_3e5e @ 15e8:3e5e ==== 
 * signature: bool __stdcall16far FUN_15e8_3e5e(int param_1, byte * param_2, int param_3, byte * param_4)
 * body: 15e8:3e5e-15e8:3f0c;15e8:3f0e-15e8:3f15
 */

bool __stdcall16far FUN_15e8_3e5e(int param_1,byte *param_2,int param_3,byte *param_4)

{
  int iVar1;
  uint uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined4 uVar4;
  uint local_8;
  uint local_6;
  uint local_4;
  
  if (DAT_1628_2822 == (undefined4 *)0x0) {
    iVar1 = FUN_1088_0000(param_1,param_3,param_2,param_4);
    return iVar1 == 0;
  }
  while( true ) {
    if ((param_3 < 1) && (param_1 < 1)) {
      return true;
    }
    if ((param_3 < 1) || (param_1 < 1)) break;
    uVar2 = FUN_1238_0000((uint *)CONCAT22(unaff_SS,&local_6),&DAT_1620_82ae,param_4);
    local_4 = FUN_1238_0000((uint *)CONCAT22(unaff_SS,&local_8),&DAT_1620_82ae,param_2);
    uVar3 = FUN_12e8_00a6((undefined4 *)DAT_1628_2822,(int)((ulong)DAT_1628_2822 >> 0x10),uVar2);
    uVar4 = FUN_12e8_00a6((undefined4 *)DAT_1628_2822,(int)((ulong)DAT_1628_2822 >> 0x10),local_4);
    local_4 = (uint)uVar4;
    if (local_4 != (int)uVar3) {
      return false;
    }
    param_4 = (byte *)CONCAT22((int)((ulong)param_4 >> 0x10),(byte *)param_4 + local_6);
    param_2 = (byte *)CONCAT22((int)((ulong)param_2 >> 0x10),(byte *)param_2 + local_8);
    param_3 = param_3 - local_6;
    param_1 = param_1 - local_8;
  }
  return false;
}


