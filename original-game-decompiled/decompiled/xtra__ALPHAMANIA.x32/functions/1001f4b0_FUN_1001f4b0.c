
/* ==== FUN_1001f4b0 @ 1001f4b0 ==== 
 * signature: int * __thiscall FUN_1001f4b0(void * this, int * param_1)
 * body: 1001f4b0-1001f534
 */

int * __thiscall FUN_1001f4b0(void *this,int *param_1)

{
  HWND hWnd;
  BOOL BVar1;
  void *this_00;
  int *piVar2;
  tagRECT local_10;
  
  *param_1 = 0;
  hWnd = (HWND)FUN_1001f440(this,param_1);
  if (*param_1 != 0) {
    return (int *)0x0;
  }
  BVar1 = GetClientRect(hWnd,&local_10);
  if (BVar1 == 0) {
    *param_1 = -0x7ffbfffe;
    return (int *)0x0;
  }
  this_00 = (void *)FUN_10006230(0x28,this);
  piVar2 = (int *)0x0;
  if (this_00 != (void *)0x0) {
    piVar2 = FUN_10006120(this_00,local_10.left,local_10.top,local_10.right,local_10.bottom,
                          (int)this);
  }
  if (piVar2 == (int *)0x0) {
    *param_1 = -0x7ffbfffe;
  }
  return piVar2;
}


