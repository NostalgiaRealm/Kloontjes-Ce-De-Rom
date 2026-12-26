
/* ==== FUN_10025ed7 @ 10025ed7 ==== 
 * signature: undefined FUN_10025ed7(void)
 * body: 10025ed7-10025ede
 */

void FUN_10025ed7(void)

{
  undefined4 *puVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 uStack_8;
  
  puVar1 = *(undefined4 **)(unaff_EBP + -0x10);
  uStack_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10022256;
  *unaff_FS_OFFSET = &uStack_10;
  *puVar1 = &PTR_FUN_10033688;
  uStack_8 = 0;
  if ((void *)puVar1[0xc] != (void *)0x0) {
    FUN_100227c5((void *)puVar1[0xc],(int)puVar1);
  }
  uStack_8 = 0xffffffff;
  FUN_10022260();
  *unaff_FS_OFFSET = uStack_10;
  return;
}


