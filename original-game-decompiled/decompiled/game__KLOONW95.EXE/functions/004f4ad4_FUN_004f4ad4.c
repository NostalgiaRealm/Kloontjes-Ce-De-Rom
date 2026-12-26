
/* ==== FUN_004f4ad4 @ 004f4ad4 ==== 
 * signature: undefined1 __stdcall FUN_004f4ad4(short param_1)
 * body: 004f4ad4-004f4b37
 */

undefined1 FUN_004f4ad4(short param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_004b22f2();
  if (param_1 < 6) {
    *(undefined1 *)(DAT_0052d490 + 0x1f9) = 0;
    FUN_004908bc(DAT_0052e602,
                 *(int *)(*(short *)((short)uVar2 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 +
                          -0x144 + *DAT_0052a134),param_1);
    uVar1 = *(undefined1 *)(DAT_0052d490 + 0x1f9);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


