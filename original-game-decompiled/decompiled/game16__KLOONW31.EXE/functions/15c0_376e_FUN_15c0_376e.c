
/* ==== FUN_15c0_376e @ 15c0:376e ==== 
 * signature: uint * __stdcall16far FUN_15c0_376e(undefined1 param_1, undefined4 param_2)
 * body: 15c0:376e-15c0:37fb
 */

uint * __stdcall16far FUN_15c0_376e(undefined1 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint *puVar3;
  
  puVar3 = FUN_1068_05e8(3,0x5f36);
  FUN_1010_03d6((int *)0x0,0,puVar3);
  puVar1 = (undefined4 *)*puVar3;
  uVar2 = ((uint *)puVar3)[1];
  FUN_1188_06d4('\x01',(int)param_2,(int)((ulong)param_2 >> 0x10),puVar1,uVar2);
  *(undefined1 *)((int)puVar1 + 0x5f32) = 1;
  *(undefined1 *)((int)puVar1 + 0x5f33) = 0;
  *(undefined1 *)((int)puVar1 + 0x5f31) = 1;
  *(undefined1 *)((int)puVar1 + 0x5f2a) = param_1;
  *(undefined1 *)(puVar1 + 0x17cd) = 0;
  *(byte *)((int)puVar1 + 0x546a) = *(byte *)((int)puVar1 + 0x546a) | 0x20;
  FUN_1078_0000(1,(undefined4 *)CONCAT22(uVar2,puVar1));
  FUN_1010_0404();
  return puVar3;
}


