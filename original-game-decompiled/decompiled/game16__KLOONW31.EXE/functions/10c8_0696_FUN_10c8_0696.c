
/* ==== FUN_10c8_0696 @ 10c8:0696 ==== 
 * signature: uint * __stdcall16far FUN_10c8_0696(long param_1, undefined2 param_2, undefined2 param_3)
 * body: 10c8:0696-10c8:06ec
 */

uint * __stdcall16far FUN_10c8_0696(long param_1,undefined2 param_2,undefined2 param_3)

{
  char cVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  
  puVar3 = (uint *)FUN_15d0_082c(param_1,CONCAT22(param_3,param_2));
  if (puVar3 != (uint *)0x0) {
    puVar4 = puVar3;
    cVar1 = FUN_15d0_1d3e(CONCAT22(param_3,param_2));
    uVar2 = FUN_15c8_b38a('\x01',cVar1,(uint *)puVar4,(int)((ulong)puVar4 >> 0x10));
    if ((char)uVar2 != '\0') {
      return puVar3;
    }
    FUN_1058_0774((long *)puVar3);
  }
  return (uint *)0x0;
}


