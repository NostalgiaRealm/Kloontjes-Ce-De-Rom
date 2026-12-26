
/* ==== FUN_15c0_f218 @ 15c0:f218 ==== 
 * signature: uint __stdcall16far FUN_15c0_f218(int * param_1)
 * body: 15c0:f218-15c0:f24e
 */

uint __stdcall16far FUN_15c0_f218(int *param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  uint *puVar5;
  
  puVar5 = FUN_15c0_f400('\0',(int *)param_1,(int)((ulong)param_1 >> 0x10));
  puVar1 = (uint *)puVar5;
  if ((puVar5 != (uint *)0x0) &&
     (uVar4 = (undefined2)((ulong)*(undefined4 *)puVar5 >> 0x10), iVar3 = (int)*(undefined4 *)puVar5
     , uVar2 = *(uint *)(iVar3 + 0x1e) | *(uint *)(iVar3 + 0x1c), puVar1 = (uint *)0x0, uVar2 != 0))
  {
    return CONCAT11((char)(uVar2 >> 8),1);
  }
  return (uint)puVar1 & 0xff00;
}


