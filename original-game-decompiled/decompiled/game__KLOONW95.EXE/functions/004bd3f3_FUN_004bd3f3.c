
/* ==== FUN_004bd3f3 @ 004bd3f3 ==== 
 * signature: undefined1 __stdcall FUN_004bd3f3(void)
 * body: 004bd3f3-004bd450
 */

undefined1 FUN_004bd3f3(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  uint local_4;
  
  uVar3 = 0;
  puVar1 = (undefined4 *)FUN_0043ac8d(&local_4);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0043ac4b(puVar1,*(uint **)(DAT_0052e60a + 8));
    do {
      uVar2 = FUN_0043af68((int)puVar1);
      if ((char)uVar2 != '\0') goto LAB_004bd440;
      FUN_0043af92(puVar1,2);
    } while ((*(short *)((int)puVar1 + 0x100a) == 0) && (*(short *)((int)puVar1 + 0xff2) == 0));
    uVar3 = 1;
LAB_004bd440:
    FUN_0043aca2(local_4);
  }
  return uVar3;
}


