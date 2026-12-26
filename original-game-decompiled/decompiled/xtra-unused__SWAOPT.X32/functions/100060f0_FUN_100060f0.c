
/* ==== FUN_100060f0 @ 100060f0 ==== 
 * signature: int __thiscall FUN_100060f0(void * this, undefined4 * param_1)
 * body: 100060f0-10006109
 */

int __thiscall FUN_100060f0(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = param_1[1];
  iVar2 = *(int *)((int)this + 4);
  *(undefined4 *)(iVar2 + 0x10) = *param_1;
  *(undefined4 *)(iVar2 + 0x14) = uVar1;
  return iVar2 + 0x10;
}


