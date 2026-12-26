
/* ==== FUN_10008580 @ 10008580 ==== 
 * signature: undefined __thiscall FUN_10008580(void * this, undefined4 * param_1)
 * body: 10008580-10008593
 */

void __thiscall FUN_10008580(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (*(undefined4 **)((int)this + 8))[1];
  *param_1 = **(undefined4 **)((int)this + 8);
  param_1[1] = uVar1;
  return;
}


