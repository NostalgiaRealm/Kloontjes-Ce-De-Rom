
/* ==== FUN_15e8_8ab2 @ 15e8:8ab2 ==== 
 * signature: undefined __stdcall16far FUN_15e8_8ab2(uint param_1)
 * body: 15e8:8ab2-15e8:8b14;15e8:8b16-15e8:8b46
 */

void __stdcall16far FUN_15e8_8ab2(uint param_1)

{
  char cVar1;
  uint uVar2;
  uint *puVar3;
  
  cVar1 = (char)param_1;
  if ((param_1 & 0x8000) == 0) {
    FUN_15e8_99d6((int)cVar1);
    return;
  }
  if (cVar1 == '\0') {
    uVar2 = 1;
  }
  else {
    uVar2 = 2;
  }
  puVar3 = FUN_1068_05e8(1,(ulong)uVar2);
  if (puVar3 == (uint *)0x0) {
    FUN_15e8_97c4(1);
    return;
  }
  if (uVar2 == 2) {
    **(char **)puVar3 = cVar1;
    *(undefined1 *)((int)*(undefined4 *)puVar3 + 1) = 0;
  }
  else {
    **(undefined1 **)puVar3 = 0;
  }
  FUN_15e8_7522((undefined4 *)puVar3);
  FUN_1058_0774((long *)puVar3);
  return;
}


