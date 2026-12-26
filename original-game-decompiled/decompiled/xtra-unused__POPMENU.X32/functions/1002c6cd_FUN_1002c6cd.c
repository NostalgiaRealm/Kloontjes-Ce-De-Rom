
/* ==== FUN_1002c6cd @ 1002c6cd ==== 
 * signature: undefined4 __thiscall FUN_1002c6cd(void * this, HMENU param_1, short param_2)
 * body: 1002c6cd-1002c74d;1002c753-1002c793
 */

undefined4 __thiscall FUN_1002c6cd(void *this,HMENU param_1,short param_2)

{
  int iVar1;
  UINT UVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  UVar2 = GetMenuState(param_1,(int)param_2 - 1,0x400);
  local_8 = UVar2 & 0xffff;
  if ((local_8 == 0xffffffff) || ((UVar2 & 8) == 0)) {
    local_c = 0;
  }
  else {
    iVar1 = *(int *)((int)this + 0x228);
    if (iVar1 == 0) {
      local_c = 0;
    }
    else if (iVar1 == 0x13) {
      local_c = 0x13;
    }
    else if (iVar1 == 0xd7) {
      local_c = 0xd7;
    }
    else {
      local_c = 0x12;
    }
  }
  return local_c;
}


