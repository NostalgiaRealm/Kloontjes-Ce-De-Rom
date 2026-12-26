
/* ==== FUN_1000a736 @ 1000a736 ==== 
 * signature: LPVOID __thiscall FUN_1000a736(void * this, byte param_1)
 * body: 1000a736-1000a753
 */

LPVOID __thiscall FUN_1000a736(void *this,byte param_1)

{
  FID_conflict__CMapPtrToWord();
  if ((param_1 & 1) != 0) {
    FUN_1000adf8(this);
  }
  return this;
}


