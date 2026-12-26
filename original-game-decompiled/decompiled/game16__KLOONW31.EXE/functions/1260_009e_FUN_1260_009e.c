
/* ==== FUN_1260_009e @ 1260:009e ==== 
 * signature: undefined __stdcall16far FUN_1260_009e(undefined4 param_1, byte * param_2)
 * body: 1260:009e-1260:00c1
 */

void __stdcall16far FUN_1260_009e(undefined4 param_1,byte *param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_2 >> 0x10);
  FUN_1250_0578((int)param_1,(int)((ulong)param_1 >> 0x10),(byte *)param_2,uVar1);
  ((byte *)param_2)[*param_2 + 1] = 0;
  return;
}


