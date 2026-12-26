
/* ==== FUN_1360_0d16 @ 1360:0d16 ==== 
 * signature: undefined __stdcall16far FUN_1360_0d16(long param_1)
 * body: 1360:0d16-1360:0dac
 */

void __stdcall16far FUN_1360_0d16(long param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  ulong uVar3;
  undefined4 local_e;
  undefined2 uStack_a;
  undefined4 local_8;
  undefined2 uStack_4;
  
  if (*(long *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x5c) != 0) {
    FUN_1308_0630(4);
    FUN_1308_07c8();
    FUN_1308_06c6();
  }
  iVar1 = FUN_1360_0caa((undefined4 *)CONCAT22(unaff_SS,&local_8),
                        (undefined4 *)CONCAT22(unaff_SS,&local_e),param_1);
  if (iVar1 != -1) {
    *(long *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x54) = param_1;
    uVar2 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0f7e >> 0x10);
    iVar1 = (int)*(undefined4 *)&DAT_1628_0f7e;
    *(undefined4 *)(iVar1 + 0xdc) = local_8;
    *(undefined2 *)(iVar1 + 0xe0) = uStack_4;
    uVar3 = FUN_10f0_098e((undefined4 *)CONCAT22(unaff_SS,&local_8));
    uVar2 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0f7e >> 0x10);
    iVar1 = (int)*(undefined4 *)&DAT_1628_0f7e;
    *(undefined2 *)(iVar1 + 0xfa) = (int)uVar3;
    *(undefined2 *)(iVar1 + 0xfc) = (int)(uVar3 >> 0x10);
    if ((*(byte *)*(undefined4 *)&DAT_1628_0f7e & 2) != 0) {
      uVar2 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
      iVar1 = (int)*(undefined4 *)&DAT_1628_2b18;
      *(undefined4 *)(iVar1 + 0x2a) = local_e;
      *(undefined2 *)(iVar1 + 0x2e) = uStack_a;
    }
  }
  return;
}


