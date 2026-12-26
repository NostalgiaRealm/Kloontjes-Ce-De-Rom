
/* ==== FUN_10015490 @ 10015490 ==== 
 * signature: int __thiscall FUN_10015490(void * this, int param_1, int param_2)
 * body: 10015490-10015522
 */

int __thiscall FUN_10015490(void *this,int param_1,int param_2)

{
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_38 [28];
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10015523;
  *unaff_FS_OFFSET = &local_10;
  local_1c = 0;
  local_18 = 0;
  FUN_100158c0(local_38,&local_1c,1);
  local_8 = 0;
  local_14 = FUN_100039c0(*(void **)((int)this + 4),param_2,&local_1c);
  if (local_14 == 0) {
    local_14 = FUN_10015630(this,param_1,&local_1c);
    local_8 = 0xffffffff;
    FUN_1001552d();
  }
  else {
    local_8 = 0xffffffff;
    FUN_1001552d();
  }
  *unaff_FS_OFFSET = local_10;
  return local_14;
}


