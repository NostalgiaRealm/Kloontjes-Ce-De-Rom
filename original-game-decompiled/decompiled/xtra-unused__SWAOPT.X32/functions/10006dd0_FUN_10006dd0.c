
/* ==== FUN_10006dd0 @ 10006dd0 ==== 
 * signature: undefined FUN_10006dd0(void)
 * body: 10006dd0-10006e06
 */

void FUN_10006dd0(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 uStack_8;
  
  uStack_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_10006e07;
  *unaff_FS_OFFSET = &uStack_10;
  uStack_8 = 0xffffffff;
  FUN_10006e11();
  *unaff_FS_OFFSET = uStack_10;
  return;
}


