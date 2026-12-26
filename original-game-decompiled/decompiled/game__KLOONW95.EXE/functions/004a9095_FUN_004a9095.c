
/* ==== FUN_004a9095 @ 004a9095 ==== 
 * signature: undefined4 __stdcall FUN_004a9095(short param_1)
 * body: 004a9095-004a90e5
 */

undefined4 FUN_004a9095(short param_1)

{
  undefined4 uVar1;
  short sVar2;
  bool bVar3;
  
  sVar2 = 0;
  bVar3 = DAT_00529b3c == 0;
  if (0 < DAT_00529b3c) {
    do {
      if (*(short *)(sVar2 * 6 + 4 + DAT_00529b40) == param_1) break;
      sVar2 = sVar2 + 1;
    } while (sVar2 < DAT_00529b3c);
    bVar3 = sVar2 == DAT_00529b3c;
  }
  uVar1 = 0;
  if (!bVar3) {
    uVar1 = *(undefined4 *)(sVar2 * 6 + DAT_00529b40);
  }
  return uVar1;
}


