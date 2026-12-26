
/* ==== FUN_10002d34 @ 10002d34 ==== 
 * signature: undefined4 __fastcall FUN_10002d34(CWnd * param_1)
 * body: 10002d34-10002dca
 */

undefined4 __fastcall FUN_10002d34(CWnd *param_1)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  (**(code **)(*(int *)(param_1 + 0x2fc) + 0xbc))
            (s_BACKGROUND_10019230,0x4000000,&local_14,param_1,0x12f,
             *(undefined4 *)(param_1 + 0x364));
  CWnd::ShowWindow(param_1 + 0x2fc,1);
  FUN_1000333f();
  FUN_1000333f();
  FUN_1000333f();
  FUN_10002e8e(param_1);
  return 1;
}


