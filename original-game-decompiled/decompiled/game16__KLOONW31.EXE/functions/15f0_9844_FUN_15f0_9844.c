
/* ==== FUN_15f0_9844 @ 15f0:9844 ==== 
 * signature: undefined2 __stdcall16far FUN_15f0_9844(byte * param_1, int * param_2)
 * body: 15f0:9844-15f0:986a;15f0:986c-15f0:9890
 */

undefined2 __stdcall16far FUN_15f0_9844(byte *param_1,int *param_2)

{
  undefined1 uVar1;
  uint uVar2;
  byte *pbVar3;
  undefined4 uVar4;
  
  uVar1 = 0;
  if (param_1 != (byte *)0x0) {
    if (*param_1 == 0xff) {
      uVar2 = 0xffff;
      pbVar3 = (byte *)param_1;
      do {
        pbVar3 = pbVar3 + 1;
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
      } while (*pbVar3 != 0);
      uVar2 = ~uVar2 - 1;
    }
    else {
      uVar2 = (uint)*param_1;
    }
    uVar4 = FUN_1120_089a(1,(long)(int)uVar2,
                          (undefined2 *)CONCAT22(param_1._2_2_,(byte *)param_1 + 1),param_2);
    uVar1 = (undefined1)((ulong)uVar4 >> 8);
  }
  return CONCAT11(uVar1,1);
}


