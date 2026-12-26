
/* ==== FUN_10012a5a @ 10012a5a ==== 
 * signature: bool __thiscall FUN_10012a5a(void * this, undefined4 param_1)
 * body: 10012a5a-10012a72
 */

bool __thiscall FUN_10012a5a(void *this,undefined4 param_1)

{
  code *pcVar1;
  
  pcVar1 = *(code **)((int)this + 0xc);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(param_1);
  }
  return pcVar1 != (code *)0x0;
}


