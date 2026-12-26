
/* ==== FUN_004592d3 @ 004592d3 ==== 
 * signature: undefined __stdcall FUN_004592d3(int * param_1, short param_2, short param_3, undefined * param_4, DWORD param_5)
 * body: 004592d3-0045933f
 */

void FUN_004592d3(int *param_1,short param_2,short param_3,undefined *param_4,DWORD param_5)

{
  byte local_214 [264];
  byte local_10c [264];
  
  FUN_004ded95();
  FUN_00434d7f(0);
  FUN_004b9614(param_1,local_214,0x2a,'\0');
  FUN_00503ab3(local_10c,param_2,param_3);
  FUN_00435ca8(local_214,&DAT_005275dc,local_10c);
  FUN_00464864(param_1,local_10c,param_4,param_5);
  return;
}


