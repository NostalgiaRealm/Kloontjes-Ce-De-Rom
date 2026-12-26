
/* ==== FUN_1248_084a @ 1248:084a ==== 
 * signature: undefined __stdcall16far FUN_1248_084a(int param_1, undefined2 param_2)
 * body: 1248:084a-1248:0897
 */

void __stdcall16far FUN_1248_084a(int param_1,undefined2 param_2)

{
  undefined4 local_6;
  
  local_6 = CONCAT22(param_2,param_1);
  CLIENTTOSCREEN();
  CLIENTTOSCREEN(0x1778,param_1 + 4,param_2);
  SCREENTOCLIENT(0x1778,local_6);
  SCREENTOCLIENT(0x1778,param_1 + 4,param_2);
  return;
}


