
/* ==== FUN_10004031 @ 10004031 ==== 
 * signature: undefined4 * __thiscall FUN_10004031(void * this, undefined4 * param_1)
 * body: 10004031-10004069
 */

undefined4 * __thiscall FUN_10004031(void *this,undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 4);
  *(undefined ***)this = &PTR_FUN_10017650;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(iVar1 + 0x17c);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(iVar1 + 0x180);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(iVar1 + 0x184);
  *param_1 = 0;
  return this;
}


