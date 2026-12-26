
/* ==== FUN_10006e70 @ 10006e70 ==== 
 * signature: undefined4 * __thiscall FUN_10006e70(void * this, undefined4 param_1)
 * body: 10006e70-10006ecc
 */

undefined4 * __thiscall FUN_10006e70(void *this,undefined4 param_1)

{
  *(undefined ***)this = &PTR_FID_conflict__scalar_deleting_destructor__10039144;
  *(undefined4 *)((int)this + 4) = param_1;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0xffffff;
  *(undefined1 *)((int)this + 0x12) = 0;
  *(undefined2 *)((int)this + 0x10) = 1;
  *(undefined2 *)((int)this + 0x112) = 0x10;
  return this;
}


