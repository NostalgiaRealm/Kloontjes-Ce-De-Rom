
/* ==== FUN_15e8_08a4 @ 15e8:08a4 ==== 
 * signature: uint * __stdcall16far FUN_15e8_08a4(ulong * param_1, int param_2)
 * body: 15e8:08a4-15e8:08c2;15e8:08c4-15e8:0913
 */

uint * __stdcall16far FUN_15e8_08a4(ulong *param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  uint *puVar3;
  uint *puVar4;
  undefined2 local_4;
  
  if (param_2 < 2) {
    puVar3 = (uint *)*(undefined2 *)0x779a;
    local_4 = *(undefined2 *)0x779c;
  }
  else {
    puVar4 = FUN_15d0_9b9a(param_2,param_1);
    local_4 = (undefined2)((ulong)puVar4 >> 0x10);
    puVar3 = (uint *)puVar4;
    if (param_2 < 9) {
      uVar2 = local_4;
      uVar1 = FUN_1018_03bc();
      FUN_1018_0392(puVar4);
      FUN_1188_01be(0,(ulong *)0x0,(int *)0x0);
      FUN_1018_0392(CONCAT22(uVar2,uVar1));
    }
  }
  return (uint *)CONCAT22(local_4,puVar3);
}


