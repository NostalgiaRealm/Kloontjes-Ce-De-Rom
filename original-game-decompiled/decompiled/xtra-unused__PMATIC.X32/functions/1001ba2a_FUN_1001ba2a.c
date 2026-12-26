
/* ==== FUN_1001ba2a @ 1001ba2a ==== 
 * signature: bool __thiscall FUN_1001ba2a(void * this, undefined4 param_1)
 * body: 1001ba2a-1001ba42
 */

bool __thiscall FUN_1001ba2a(void *this,undefined4 param_1)

{
  code *pcVar1;
  
  pcVar1 = *(code **)((int)this + 0xc);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(param_1);
  }
  return pcVar1 != (code *)0x0;
}


