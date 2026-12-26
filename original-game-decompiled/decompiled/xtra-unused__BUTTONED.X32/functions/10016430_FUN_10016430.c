
/* ==== FUN_10016430 @ 10016430 ==== 
 * signature: LPVOID __thiscall FUN_10016430(void * this, byte param_1)
 * body: 10016430-1001644d
 */

LPVOID __thiscall FUN_10016430(void *this,byte param_1)

{
  FID_conflict__CMapPtrToWord();
  if ((param_1 & 1) != 0) {
    FUN_10017017(this);
  }
  return this;
}


