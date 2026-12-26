
/* ==== FUN_1320_1738 @ 1320:1738 ==== 
 * signature: long __stdcall16far FUN_1320_1738(byte param_1)
 * body: 1320:1738-1320:17e8
 */

long __stdcall16far FUN_1320_1738(byte param_1)

{
  undefined2 *puVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  long local_c;
  
  local_c = 0;
  puVar1 = *(undefined2 **)*(undefined4 *)&DAT_1628_2b60;
  puVar4 = (uint *)*puVar1;
  uVar5 = ((undefined2 *)puVar1)[1];
  uVar3 = *puVar4;
  uVar2 = 0;
  if (uVar3 / 6 != 0) {
    do {
      puVar4 = puVar4 + 3;
      local_c = FUN_1320_165a(param_1,*(undefined4 **)puVar4);
      if (local_c != 0) break;
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar3 / 6);
  }
  if (local_c == 0) {
    uVar3 = 0;
    do {
      uVar5 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0b8a >> 0x10);
      if ((*(long *)((int)*(undefined4 *)&DAT_1628_0b8a + 0x132 + uVar3) != 0) &&
         (local_c = FUN_1320_165a(param_1,(undefined4 *)
                                          *(undefined4 *)(*(int *)&DAT_1628_0b8a + 0x132 + uVar3)),
         local_c != 0)) {
        return local_c;
      }
      uVar3 = uVar3 + 4;
    } while (uVar3 < 0x100);
  }
  return local_c;
}


