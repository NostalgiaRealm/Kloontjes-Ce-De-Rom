
/* ==== FUN_1001c1e8 @ 1001c1e8 ==== 
 * signature: undefined FUN_1001c1e8(void)
 * body: 1001c1e8-1001c1ef
 */

void FUN_1001c1e8(void)

{
  undefined4 *puVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 uStack_8;
  
  puVar1 = *(undefined4 **)(unaff_EBP + -0x10);
  uStack_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10018567;
  *unaff_FS_OFFSET = &uStack_10;
  *puVar1 = &PTR_FUN_100290e8;
  uStack_8 = 0;
  if ((void *)puVar1[0xc] != (void *)0x0) {
    FUN_10018ad6((void *)puVar1[0xc],(int)puVar1);
  }
  uStack_8 = 0xffffffff;
  FUN_10018571();
  *unaff_FS_OFFSET = uStack_10;
  return;
}


