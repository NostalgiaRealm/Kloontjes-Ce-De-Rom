
/* ==== FUN_10012977 @ 10012977 ==== 
 * signature: undefined4 __thiscall FUN_10012977(void * this, int param_1)
 * body: 10012977-10012999
 */

undefined4 __thiscall FUN_10012977(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = (*(code *)**(undefined4 **)this)();
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if (iVar1 == param_1) break;
    iVar1 = *(int *)(iVar1 + 0x10);
  }
  return 1;
}


