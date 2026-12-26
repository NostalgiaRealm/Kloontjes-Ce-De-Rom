
/* ==== FUN_1002551c @ 1002551c ==== 
 * signature: undefined FUN_1002551c(void)
 * body: 1002551c-100255ad
 */

undefined4 FUN_1002551c(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 *unaff_FS_OFFSET;
  byte abStack_11c [256];
  LPCSTR apCStack_1c [3];
  undefined4 uStack_10;
  code *pcStack_c;
  undefined4 uStack_8;
  
  uStack_10 = *unaff_FS_OFFSET;
  uStack_8 = 0xffffffff;
  pcStack_c = FUN_100255ae;
  *unaff_FS_OFFSET = &uStack_10;
  FUN_1001baad(apCStack_1c);
  uStack_8 = 0;
  if (*(UINT *)(param_2 + 4) != 0) {
    FUN_1001be74(*(UINT *)(param_2 + 4),(LPSTR)abStack_11c);
    FUN_1001be9a(apCStack_1c,abStack_11c,1,'\n');
  }
  FUN_10021ec9((void *)(param_2 + 0x10),apCStack_1c[0],0x50);
  uStack_8 = 0xffffffff;
  *param_3 = 0;
  FUN_100255b8();
  *unaff_FS_OFFSET = uStack_10;
  return 1;
}


