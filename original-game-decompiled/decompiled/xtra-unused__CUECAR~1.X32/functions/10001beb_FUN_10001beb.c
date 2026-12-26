
/* ==== FUN_10001beb @ 10001beb ==== 
 * signature: undefined4 * __thiscall FUN_10001beb(void * this, undefined4 * param_1)
 * body: 10001beb-10001c00
 */

undefined4 * __thiscall FUN_10001beb(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)((int)this + 8);
  *param_1 = *(undefined4 *)((int)this + 4);
  param_1[1] = uVar1;
  return param_1;
}


