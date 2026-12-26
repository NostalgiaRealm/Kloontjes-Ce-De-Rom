
/* ==== FUN_10001300 @ 10001300 ==== 
 * signature: int __thiscall FUN_10001300(void * this, undefined4 param_1, undefined4 param_2)
 * body: 10001300-1000132b
 */

int __thiscall FUN_10001300(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (*DAT_10011d18)(*(undefined4 *)((int)this + 0x1c0),param_1,param_2,0);
  if (iVar1 < 0) {
    (*DAT_10011d30)();
  }
  return iVar1;
}


