
/* ==== FUN_0050d3d0 @ 0050d3d0 ==== 
 * signature: ushort * __cdecl FUN_0050d3d0(ushort * param_1, uint param_2)
 * body: 0050d3d0-0050d402
 */

ushort * __cdecl FUN_0050d3d0(ushort *param_1,uint param_2)

{
  ushort *puVar1;
  
  if (param_1 == (ushort *)0x0) {
    puVar1 = FUN_0050d300(param_2);
    return puVar1;
  }
  if (param_2 == 0) {
    FUN_0050d410((uint)param_1);
    return (ushort *)0x0;
  }
  puVar1 = FUN_0050ce70(param_1,param_2 + 2,0);
  return puVar1;
}


