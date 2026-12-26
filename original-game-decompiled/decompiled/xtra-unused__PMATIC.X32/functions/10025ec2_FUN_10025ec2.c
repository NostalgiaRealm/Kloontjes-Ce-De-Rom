
/* ==== FUN_10025ec2 @ 10025ec2 ==== 
 * signature: undefined FUN_10025ec2(void)
 * body: 10025ec2-10025ecc
 */

void FUN_10025ec2(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 uStack_8;
  
  iVar1 = *(int *)(unaff_EBP + -0x10);
  uStack_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1001b489;
  *unaff_FS_OFFSET = &uStack_10;
  *(undefined ***)(iVar1 + 0x40) = &PTR_FUN_100337b8;
  uStack_8 = 0;
  FUN_10013ac6(*(int *)(iVar1 + 0x44));
  uStack_8 = 0xffffffff;
  FUN_1001b493();
  *unaff_FS_OFFSET = uStack_10;
  return;
}


