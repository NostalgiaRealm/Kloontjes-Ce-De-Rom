
/* ==== FUN_11a8_04a8 @ 11a8:04a8 ==== 
 * signature: undefined __stdcall16far FUN_11a8_04a8(byte * param_1, long * param_2, undefined2 param_3)
 * body: 11a8:04a8-11a8:0511
 */

void __stdcall16far FUN_11a8_04a8(byte *param_1,long *param_2,undefined2 param_3)

{
  long *plVar1;
  undefined4 *puVar2;
  long *plVar3;
  int iVar4;
  undefined4 *puVar5;
  long *plVar6;
  uint unaff_SS;
  long local_220 [70];
  undefined1 local_108;
  undefined4 local_107 [65];
  
  local_108 = 0;
  puVar5 = local_107;
  for (iVar4 = 0x41; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    *puVar2 = 0;
  }
  *(undefined1 *)puVar5 = 0;
  plVar6 = local_220;
  for (iVar4 = 0x46; iVar4 != 0; iVar4 = iVar4 + -1) {
    plVar3 = plVar6;
    plVar6 = plVar6 + 1;
    plVar1 = param_2;
    param_2 = param_2 + 1;
    *plVar3 = *plVar1;
  }
  FUN_1180_0242((long *)CONCAT22(unaff_SS,local_220));
  FUN_1180_02ea((undefined1 *)CONCAT22(unaff_SS,&local_108),local_220,unaff_SS);
  FUN_1608_3190(0x104,param_1,(long *)CONCAT22(unaff_SS,local_220));
  return;
}


