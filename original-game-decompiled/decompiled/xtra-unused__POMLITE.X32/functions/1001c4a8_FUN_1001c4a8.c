
/* ==== FUN_1001c4a8 @ 1001c4a8 ==== 
 * signature: undefined __thiscall FUN_1001c4a8(void * this, CArchive * param_1)
 * body: 1001c4a8-1001c4fe
 */

void __thiscall FUN_1001c4a8(void *this,CArchive *param_1)

{
  LPVOID pvVar1;
  uint uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_1001c52a;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  pvVar1 = FUN_1001cdf2((int)this);
  uVar2 = FUN_1001ceb8((int)this);
  local_8 = 0;
  CArchive::Write(param_1,pvVar1,uVar2);
  FUN_1001c516();
  return;
}


