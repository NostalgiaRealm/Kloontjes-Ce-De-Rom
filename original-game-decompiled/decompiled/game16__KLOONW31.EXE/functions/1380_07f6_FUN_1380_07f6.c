
/* ==== FUN_1380_07f6 @ 1380:07f6 ==== 
 * signature: undefined __stdcall16far FUN_1380_07f6(byte * param_1, undefined4 param_2)
 * body: 1380:07f6-1380:0894
 */

void __stdcall16far FUN_1380_07f6(byte *param_1,undefined4 param_2)

{
  ulong *puVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  undefined2 unaff_SS;
  byte local_102 [256];
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  iVar2 = FUN_1088_06d4(0,(uint)*param_1,local_102,unaff_SS,(byte *)param_1 + 1,param_1._2_2_);
  local_102[iVar2] = 0;
  SETWINDOWTEXT((undefined1 *)&DAT_1628_1088,local_102);
  puVar1 = (ulong *)*(undefined4 *)((int)param_2 + 0x86);
  puVar5 = (undefined4 *)0x10c0;
  uVar3 = FUN_10c0_00f4((ulong)(*param_1 + 1),(ulong *)puVar1,(int)((ulong)puVar1 >> 0x10));
  if ((char)uVar3 != '\0') {
    puVar5 = (undefined4 *)&DAT_1628_10f8;
    FUN_10f8_0000(*(byte **)*(undefined4 *)((int)param_2 + 0x86),param_1);
  }
  if (*(int *)0xc82 != 0) {
    SENDMESSAGE(puVar5,0,0,0,0x85);
  }
  return;
}


