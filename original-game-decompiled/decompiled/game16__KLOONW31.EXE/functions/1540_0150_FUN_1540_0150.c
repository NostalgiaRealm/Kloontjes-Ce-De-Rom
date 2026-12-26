
/* ==== FUN_1540_0150 @ 1540:0150 ==== 
 * signature: undefined __stdcall16far FUN_1540_0150(undefined4 * param_1, uint param_2)
 * body: 1540:0150-1540:018f
 */

void __stdcall16far FUN_1540_0150(undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  FUN_1540_0190((int)puVar1[2],(int)((ulong)puVar1[2] >> 0x10),(int)puVar1[3],
                (int)((ulong)puVar1[3] >> 0x10),(int)*param_1,(int)((ulong)*param_1 >> 0x10),
                (int)puVar1[1],(int)((ulong)puVar1[1] >> 0x10),param_2);
  return;
}


