
/* ==== FUN_1180_0ba2 @ 1180:0ba2 ==== 
 * signature: undefined4 __stdcall16far FUN_1180_0ba2(byte * param_1, undefined4 * param_2)
 * body: 1180:0ba2-1180:0c07
 */

undefined4 __stdcall16far FUN_1180_0ba2(byte *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  byte *pbVar3;
  undefined2 uVar4;
  int unaff_SS;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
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
  puVar1 = (undefined4 *)*(undefined4 *)((int)*param_2 + 8);
  uVar4 = FUN_1088_03f2((long *)0x0,(undefined4 *)&local_6,unaff_SS,(long)(int)uVar2,
                        (byte *)CONCAT22(uVar4,(byte *)param_1 + 1),(undefined4 *)puVar1,
                        (int)((ulong)puVar1 >> 0x10));
  if ((char)uVar4 != '\0') {
    return CONCAT22(local_4,local_6);
  }
  return 0xffffffff;
}


