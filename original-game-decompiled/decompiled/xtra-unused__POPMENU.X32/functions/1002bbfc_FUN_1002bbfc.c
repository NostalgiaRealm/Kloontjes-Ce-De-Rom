
/* ==== FUN_1002bbfc @ 1002bbfc ==== 
 * signature: int __thiscall FUN_1002bbfc(void * this, undefined4 param_1, short param_2)
 * body: 1002bbfc-1002bcb3
 */

int __thiscall FUN_1002bbfc(void *this,undefined4 param_1,short param_2)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = 0;
  local_8 = 0;
  if (**(char **)((int)this + 0x18) == '\0') {
    FUN_10006d90();
    local_10 = -1;
  }
  else {
    for (local_c = 0; local_c < param_2 + 1; local_c = local_c + 1) {
      iVar1 = (int)*(short *)((int)this + 0x978);
      if (iVar1 + local_8 < (int)*(short *)((int)this + 0x970)) {
        local_8 = local_8 + iVar1;
      }
      else {
        local_10 = 0;
        local_8 = iVar1;
      }
      local_10 = local_10 + 1;
    }
    local_10 = local_10 + -1;
  }
  return local_10;
}


