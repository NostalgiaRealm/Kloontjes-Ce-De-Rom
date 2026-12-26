
/* ==== FUN_1001c046 @ 1001c046 ==== 
 * signature: undefined4 __thiscall FUN_1001c046(void * this, LONG param_1)
 * body: 1001c046-1001c08f
 */

undefined4 __thiscall FUN_1001c046(void *this,LONG param_1)

{
  DWORD DVar1;
  undefined4 local_8;
  
  local_8 = 0;
  DVar1 = SetFilePointer(*(HANDLE *)((int)this + 0x11c),param_1,(PLONG)0x0,0);
  if (DVar1 == 0xffffffff) {
    local_8 = 0xffffdfe2;
  }
  return local_8;
}


