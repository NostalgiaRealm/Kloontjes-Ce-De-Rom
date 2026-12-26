
/* ==== FUN_10026197 @ 10026197 ==== 
 * signature: undefined __thiscall FUN_10026197(void * this, CArchive * param_1)
 * body: 10026197-100261ed
 */

void __thiscall FUN_10026197(void *this,CArchive *param_1)

{
  LPVOID pvVar1;
  uint uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_10026219;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  pvVar1 = FUN_10026ae1((int)this);
  uVar2 = FUN_10026ba7((int)this);
  local_8 = 0;
  CArchive::Write(param_1,pvVar1,uVar2);
  FUN_10026205();
  return;
}


