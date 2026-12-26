
/* ==== FUN_1001f62f @ 1001f62f ==== 
 * signature: undefined FUN_1001f62f(void)
 * body: 1001f62f-1001f63d;1001f643-1001f738
 */

void FUN_1001f62f(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x14) == 0) {
    thunk_FUN_1001f739();
    return;
  }
  **(undefined2 **)(unaff_EBP + -0x10) = 0x300;
  *(undefined2 *)(*(int *)(unaff_EBP + -0x10) + 2) = *(undefined2 *)(unaff_EBP + -0x18);
  **(undefined2 **)(unaff_EBP + -0x14) = 0x300;
  *(undefined2 *)(*(int *)(unaff_EBP + -0x14) + 2) = *(undefined2 *)(unaff_EBP + -4);
  GetPaletteEntries(*(HPALETTE *)(unaff_EBP + 8),0,*(uint *)(unaff_EBP + -0x18) & 0xffff,
                    (LPPALETTEENTRY)(*(int *)(unaff_EBP + -0x10) + 4));
  GetPaletteEntries(*(HPALETTE *)(unaff_EBP + 0xc),0,*(uint *)(unaff_EBP + -4) & 0xffff,
                    (LPPALETTEENTRY)(*(int *)(unaff_EBP + -0x14) + 4));
  *(undefined4 *)(unaff_EBP + -8) = 1;
  *(undefined4 *)(unaff_EBP + -0xc) = 0;
  while( true ) {
    if ((int)(*(uint *)(unaff_EBP + -0x18) & 0xffff) <= *(int *)(unaff_EBP + -0xc)) {
      if (*(int *)(unaff_EBP + -0x10) != 0) {
        *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x10);
        *(undefined4 *)(unaff_EBP + -0x24) = *(undefined4 *)(unaff_EBP + -0x1c);
        FUN_1002dc20(*(LPVOID *)(unaff_EBP + -0x24));
      }
      if (*(int *)(unaff_EBP + -0x14) != 0) {
        *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x14);
        *(undefined4 *)(unaff_EBP + -0x28) = *(undefined4 *)(unaff_EBP + -0x20);
        FUN_1002dc20(*(LPVOID *)(unaff_EBP + -0x28));
      }
      FUN_1001f78f();
      return;
    }
    if (((*(char *)(*(int *)(unaff_EBP + -0x14) + 4 + *(int *)(unaff_EBP + -0xc) * 4) !=
          *(char *)(*(int *)(unaff_EBP + -0x10) + 4 + *(int *)(unaff_EBP + -0xc) * 4)) ||
        (*(char *)(*(int *)(unaff_EBP + -0x14) + 5 + *(int *)(unaff_EBP + -0xc) * 4) !=
         *(char *)(*(int *)(unaff_EBP + -0x10) + 5 + *(int *)(unaff_EBP + -0xc) * 4))) ||
       (*(char *)(*(int *)(unaff_EBP + -0x14) + 6 + *(int *)(unaff_EBP + -0xc) * 4) !=
        *(char *)(*(int *)(unaff_EBP + -0x10) + 6 + *(int *)(unaff_EBP + -0xc) * 4))) break;
    *(int *)(unaff_EBP + -0xc) = *(int *)(unaff_EBP + -0xc) + 1;
  }
  *(undefined4 *)(unaff_EBP + -8) = 0;
  FUN_1001f739();
  return;
}


