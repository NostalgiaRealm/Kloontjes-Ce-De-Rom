
/* ==== FUN_1001b82d @ 1001b82d ==== 
 * signature: undefined FUN_1001b82d(void)
 * body: 1001b82d-1001b8be
 */

undefined4 FUN_1001b82d(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 *unaff_FS_OFFSET;
  byte abStack_11c [256];
  LPCSTR apCStack_1c [3];
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 uStack_8;
  
  uStack_10 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  pcStack_c = FUN_1001b8bf;
  *unaff_FS_OFFSET = &uStack_10;
  FUN_10012add(apCStack_1c);
  uStack_8 = 0;
  if (*(UINT *)(param_2 + 4) != 0) {
    FUN_10012ea4(*(UINT *)(param_2 + 4),(LPSTR)abStack_11c);
    FUN_10012eca(apCStack_1c,abStack_11c,1,'\n');
  }
  FUN_100181da((void *)(param_2 + 0x10),apCStack_1c[0],0x50);
  uStack_8 = 0xffffffff;
  *param_3 = 0;
  FUN_1001b8c9();
  *unaff_FS_OFFSET = uStack_10;
  return 1;
}


