
/* ==== FUN_1001fd40 @ 1001fd40 ==== 
 * signature: int __thiscall FUN_1001fd40(void * this, undefined4 param_1, undefined4 * param_2)
 * body: 1001fd40-1001fd68
 */

int __thiscall FUN_1001fd40(void *this,undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  
  *param_2 = 0;
  iVar1 = (**(code **)(**(int **)((int)this + 0x74) + 0xc))(*(int **)((int)this + 0x74),param_1);
  if (iVar1 == 0) {
    iVar1 = 0;
    *param_2 = 0x80040002;
  }
  return iVar1;
}


