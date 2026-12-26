
/* ==== FUN_15e0_9206 @ 15e0:9206 ==== 
 * signature: undefined __stdcall16far FUN_15e0_9206(long * param_1, undefined2 param_2)
 * body: 15e0:9206-15e0:9262;15e0:9264-15e0:928d
 */

void __stdcall16far FUN_15e0_9206(long *param_1,undefined2 param_2)

{
  long *plVar1;
  char *pcVar2;
  long *plVar3;
  int iVar4;
  uint uVar5;
  long *plVar6;
  char *pcVar7;
  undefined2 unaff_SS;
  long local_220 [70];
  byte local_108;
  char local_107 [261];
  
  plVar6 = local_220;
  for (iVar4 = 0x46; iVar4 != 0; iVar4 = iVar4 + -1) {
    plVar3 = plVar6;
    plVar6 = plVar6 + 1;
    plVar1 = param_1;
    param_1 = param_1 + 1;
    *plVar3 = *plVar1;
  }
  FUN_1180_0242((long *)CONCAT22(unaff_SS,local_220));
  FUN_1608_3190(0x104,(byte *)CONCAT22(unaff_SS,&local_108),(long *)CONCAT22(unaff_SS,local_220));
  if (local_108 == 0xff) {
    pcVar7 = local_107;
    uVar5 = 0xffff;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar2 = pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (*pcVar2 != '\0');
    uVar5 = ~uVar5 - 1;
  }
  else {
    uVar5 = (uint)local_108;
  }
  FUN_11b8_0918((long)(int)(uVar5 + 2),(undefined2 *)CONCAT22(unaff_SS,&local_108),3,
                (int *)*(undefined4 *)((int)DAT_1628_2592 + 0x66));
  return;
}


