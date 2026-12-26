
/* ==== FUN_004d04a6 @ 004d04a6 ==== 
 * signature: undefined4 __stdcall FUN_004d04a6(void * param_1, undefined4 * param_2, undefined4 param_3, undefined4 * param_4)
 * body: 004d04a6-004d0536
 */

undefined4 FUN_004d04a6(void *param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  ushort *puVar1;
  undefined2 extraout_var;
  ushort *puVar2;
  ushort uVar3;
  
  puVar2 = (ushort *)*param_4;
  uVar3 = puVar2[0x2f];
  if (uVar3 != 0) {
    puVar1 = FUN_004a7cfb((uint)uVar3 * 0x1e + 0x7e);
    if (puVar1 == (ushort *)0x0) {
      uVar3 = uVar3 - 1;
    }
    else {
      FUN_004a81cd(puVar2,puVar1,(uint)uVar3 * 0x1e + 0x60);
      if (*(undefined4 **)(puVar1 + 2) != (undefined4 *)0x0) {
        **(undefined4 **)(puVar1 + 2) = puVar1;
      }
      if (*(int *)puVar1 != 0) {
        *(ushort **)(*(int *)puVar1 + 4) = puVar1;
      }
      FUN_004a7e1b((uint)puVar2);
      puVar2 = puVar1;
    }
  }
  FUN_004a81cd(param_1,puVar2 + (uint)uVar3 * 0xf + 0x30,0x1c);
  puVar2[(uint)uVar3 * 0xf + 0x3e] = (short)*param_2 - *(short *)(param_2 + 3);
  puVar2[0x2f] = uVar3 + 1;
  *param_4 = puVar2;
  return CONCAT22(extraout_var,1);
}


