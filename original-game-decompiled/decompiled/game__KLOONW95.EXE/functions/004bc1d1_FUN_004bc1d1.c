
/* ==== FUN_004bc1d1 @ 004bc1d1 ==== 
 * signature: ushort __stdcall FUN_004bc1d1(void)
 * body: 004bc1d1-004bc2bb
 */

ushort FUN_004bc1d1(void)

{
  short sVar1;
  ushort uVar2;
  undefined4 unaff_EBX;
  uint *puVar3;
  undefined4 unaff_EDI;
  
  puVar3 = (uint *)0x0;
  sVar1 = FUN_0044024f();
  uVar2 = FUN_0044024f();
  if (uVar2 != 0) {
    puVar3 = FUN_004a7c33((uint)uVar2);
    if (puVar3 != (uint *)0x0) {
      (*DAT_00536ff4)(*puVar3,(uint)uVar2);
    }
  }
  if (sVar1 == 0x96) {
    FUN_00410019((undefined1 *)(*puVar3 + 2));
    if (6 < uVar2) {
      FUN_0041002a((undefined1 *)(*puVar3 + 6));
    }
    if (10 < uVar2) {
      FUN_00410019((undefined1 *)(*puVar3 + 10));
    }
    goto LAB_004bc29d;
  }
  if (sVar1 != 0x9a) {
    if (sVar1 == 0xb6) {
      if (uVar2 == 4) {
        FUN_004100c4((undefined1 *)*puVar3,4);
      }
      goto LAB_004bc29d;
    }
    if (sVar1 == 200) {
      if (3 < uVar2) {
        FUN_004100c4((undefined1 *)*puVar3,4);
      }
      if (7 < uVar2) {
        FUN_0041002a((undefined1 *)(*puVar3 + 4));
      }
      goto LAB_004bc29d;
    }
    if (sVar1 != 0xca) goto LAB_004bc29d;
  }
  if (uVar2 == 8) {
    FUN_004100a2((undefined1 *)*puVar3,8);
  }
LAB_004bc29d:
  FUN_004c6b50(CONCAT22((short)((uint)unaff_EDI >> 0x10),sVar1),
               CONCAT22((short)((uint)unaff_EBX >> 0x10),uVar2),(int *)puVar3);
  if (uVar2 != 0) {
    FUN_004a7e3a(puVar3);
  }
  return uVar2 & 1;
}


