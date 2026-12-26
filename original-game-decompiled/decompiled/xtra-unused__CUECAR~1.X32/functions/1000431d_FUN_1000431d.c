
/* ==== FUN_1000431d @ 1000431d ==== 
 * signature: undefined4 * __stdcall FUN_1000431d(void)
 * body: 1000431d-10004356;1000435f-10004376
 */

undefined4 * FUN_1000431d(void)

{
  undefined4 *puVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10004bd8();
  puVar1 = CNoTrackObject::operator_new(4);
  *(undefined4 **)(unaff_EBP + -0x10) = puVar1;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *(undefined1 *)(unaff_EBP + -4) = 1;
    *puVar1 = &PTR_FUN_10014ae4;
    *(undefined1 *)(unaff_EBP + -4) = 0;
    *puVar1 = &PTR_FUN_1001583c;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return puVar1;
}


