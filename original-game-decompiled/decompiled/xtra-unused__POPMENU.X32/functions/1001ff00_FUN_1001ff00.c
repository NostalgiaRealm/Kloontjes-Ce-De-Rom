
/* ==== FUN_1001ff00 @ 1001ff00 ==== 
 * signature: undefined4 __thiscall FUN_1001ff00(void * this, undefined4 * param_1)
 * body: 1001ff00-1001ff86
 */

undefined4 __thiscall FUN_1001ff00(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    *(undefined4 *)((int)this + 0x4c) = 0;
    *(undefined4 *)((int)this + 0x3c) = 0;
    *(undefined4 *)((int)this + 0x40) = 0;
    *(undefined4 *)((int)this + 0x3c) = 0;
    *(undefined4 *)((int)this + 0x3c) = 0;
    *(undefined4 *)((int)this + 0x40) = 0;
  }
  else {
    puVar2 = (undefined4 *)((int)this + 0x38);
    for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_1;
      param_1 = param_1 + 1;
      puVar2 = puVar2 + 1;
    }
    *(undefined4 *)((int)this + 0x4c) = 1;
  }
  return 0;
}


