
/* ==== FUN_10018e08 @ 10018e08 ==== 
 * signature: undefined4 __thiscall FUN_10018e08(void * this, undefined4 param_1)
 * body: 10018e08-10018e23
 */

undefined4 __thiscall FUN_10018e08(void *this,undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_1001c611();
  if (*(code **)(iVar1 + 4) != (code *)0x0) {
    (**(code **)(iVar1 + 4))(param_1,this);
  }
  return 0;
}


