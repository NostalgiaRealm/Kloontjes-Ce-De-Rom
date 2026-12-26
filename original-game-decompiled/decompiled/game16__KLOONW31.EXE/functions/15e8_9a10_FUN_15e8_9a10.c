
/* ==== FUN_15e8_9a10 @ 15e8:9a10 ==== 
 * signature: undefined __stdcall16far FUN_15e8_9a10(ulong param_1, undefined2 * param_2, int * param_3, undefined2 param_4)
 * body: 15e8:9a10-15e8:9a56
 */

void __stdcall16far FUN_15e8_9a10(ulong param_1,undefined2 *param_2,int *param_3,undefined2 param_4)

{
  char cVar1;
  undefined2 unaff_SS;
  undefined1 local_3;
  
  local_3 = 0;
  FUN_11d0_0232((uint)param_1,(int)(param_1 >> 0x10),param_2,param_3,param_4);
  cVar1 = FUN_15e8_97b0();
  if (cVar1 != '\0') {
    if ((param_1 & 1) != 0) {
      FUN_11d0_0232(1,0,(undefined2 *)CONCAT22(unaff_SS,&local_3),param_3,param_4);
    }
    FUN_15e8_97b0();
  }
  return;
}


