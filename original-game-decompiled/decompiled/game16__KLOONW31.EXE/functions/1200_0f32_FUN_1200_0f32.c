
/* ==== FUN_1200_0f32 @ 1200:0f32 ==== 
 * signature: undefined __stdcall16far FUN_1200_0f32(undefined2 param_1, undefined2 param_2, undefined2 param_3, int param_4)
 * body: 1200:0f32-1200:0f79
 */

void __stdcall16far
FUN_1200_0f32(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_3c [48];
  int local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  
  local_c = param_4;
  local_a = param_3;
  local_8 = param_2;
  local_6 = param_1;
  FUN_1200_0ee5(local_3c,unaff_SS,&local_c,unaff_SS,2);
  MOVETO(unaff_CS,param_1,param_2);
  return;
}


