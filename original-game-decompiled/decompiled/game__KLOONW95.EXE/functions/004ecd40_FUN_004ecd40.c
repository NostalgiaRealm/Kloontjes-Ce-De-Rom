
/* ==== FUN_004ecd40 @ 004ecd40 ==== 
 * signature: uint __stdcall FUN_004ecd40(undefined2 param_1, uint * param_2)
 * body: 004ecd40-004ecd7b
 */

uint FUN_004ecd40(undefined2 param_1,uint *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 local_8;
  
  uVar2 = *param_2 & 0xffff0000;
  if (1 < *(short *)(*param_2 + 0x5e)) {
    FUN_004deccb((undefined2 *)&local_8,0,param_1);
    uVar1 = FUN_004ef1c8(local_8,(int *)param_2);
    uVar2 = FUN_004ecd02((short)uVar1,(int *)param_2);
  }
  return uVar2;
}


