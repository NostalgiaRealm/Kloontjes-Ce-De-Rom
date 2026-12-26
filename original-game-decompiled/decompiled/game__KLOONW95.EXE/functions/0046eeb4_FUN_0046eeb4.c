
/* ==== FUN_0046eeb4 @ 0046eeb4 ==== 
 * signature: undefined4 __stdcall FUN_0046eeb4(void)
 * body: 0046eeb4-0046ef5b
 */

undefined4 FUN_0046eeb4(void)

{
  undefined4 uVar1;
  uint uVar2;
  ushort *puVar3;
  undefined4 unaff_EBP;
  int local_10;
  uint *local_c;
  ushort local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  uVar1 = FUN_00470e47((byte *)&local_10,(short *)&local_6);
  if (local_10 != 0) {
    if ((short)local_6 < 0) {
      FUN_00470db9(7);
      uVar2 = FUN_004825f0(local_10,local_c);
      return uVar2 & 0xffffff00;
    }
    puVar3 = FUN_004722e5(DAT_005346d8,local_6,'\0',(ushort *)0x0);
    if (puVar3 == (ushort *)0x0) {
      uVar1 = FUN_0046ee04(local_6,'\0',0);
    }
    else {
      if (*(code **)(puVar3 + 2) == (code *)0x0) {
        uVar2 = FUN_00470e8b(&local_10);
        return uVar2 & 0xffffff00;
      }
      uVar1 = (**(code **)(puVar3 + 2))();
    }
    if ((DAT_0053496f == '\0') && (uVar1 = FUN_00470e33((byte *)&local_10), local_10 != 0)) {
      FUN_00470db9(0x27);
      uVar2 = FUN_004825f0(local_10,local_c);
      return uVar2 & 0xffffff00;
    }
  }
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}


