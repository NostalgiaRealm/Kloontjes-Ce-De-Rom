
/* ==== FUN_1000ced0 @ 1000ced0 ==== 
 * signature: undefined __stdcall FUN_1000ced0(int param_1, int param_2)
 * body: 1000ced0-1000cf67
 */

void FUN_1000ced0(int param_1,int param_2)

{
  HDC hDC;
  HBRUSH pHVar1;
  undefined4 *puVar2;
  RECT local_10;
  
  hDC = *(HDC *)(param_2 + 4);
  pHVar1 = CreateSolidBrush(0xff00ff);
  puVar2 = (undefined4 *)(param_1 + 4);
  local_10.left = FUN_100063f0(puVar2);
  local_10.top = FUN_10006400((int)puVar2);
  local_10.right = FUN_10006410((int)puVar2);
  local_10.right = local_10.right + -1;
  local_10.bottom = FUN_10006420((int)puVar2);
  local_10.bottom = local_10.bottom + -1;
  FrameRect(hDC,&local_10,pHVar1);
  OffsetRect(&local_10,1,1);
  DeleteObject(pHVar1);
  pHVar1 = CreateSolidBrush(0xffff);
  FrameRect(hDC,&local_10,pHVar1);
  DeleteObject(pHVar1);
  return;
}


