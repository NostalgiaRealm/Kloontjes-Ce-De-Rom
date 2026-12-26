
/* ==== FUN_15c8_87d8 @ 15c8:87d8 ==== 
 * signature: undefined __stdcall16far FUN_15c8_87d8(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined4 param_4)
 * body: 15c8:87d8-15c8:88b8;15c8:88ba-15c8:88d4
 */

void __stdcall16far
FUN_15c8_87d8(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  uint *unaff_SS;
  uint *puVar1;
  uint *puVar2;
  undefined4 local_b8 [27];
  int local_4c [11];
  undefined2 local_36;
  undefined2 local_2a [12];
  int local_12;
  int iStack_10;
  int local_e;
  int local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  local_6 = 0;
  FUN_15c8_86dc(local_2a,unaff_SS,(undefined4 *)local_4c,unaff_SS,
                (int *)CONCAT22(unaff_SS,&local_12),param_4);
  local_36 = 0xc;
  FUN_1010_0d56(local_4c,(int)unaff_SS);
  FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_a));
  if (*(char *)0x4649 == '\0') {
    FUN_1368_035a(local_b8,unaff_SS);
  }
  else {
    FUN_10f0_0cc4(local_b8,unaff_SS);
  }
  FUN_1278_038a((int)_local_12,(int)((ulong)_local_12 >> 0x10));
  FUN_10f0_0eba(local_e - local_12,local_c - iStack_10);
  FUN_15d0_a334((undefined4 *)CONCAT22(unaff_SS,&local_12),(undefined4 *)CONCAT22(unaff_SS,local_b8)
               );
  puVar1 = FUN_1308_012a((undefined4 *)CONCAT22(unaff_SS,&local_12));
  *param_1 = (uint *)puVar1;
  ((undefined2 *)param_1)[1] = (int)((ulong)puVar1 >> 0x10);
  FUN_1148_1c54((int *)CONCAT22(unaff_SS,&local_12));
  local_36 = 1;
  FUN_1010_0d56(local_4c,(int)unaff_SS);
  FUN_1308_04b6();
  puVar2 = (uint *)((ulong)local_a >> 0x10);
  if (*(char *)0x4649 == '\0') {
    FUN_1608_6fbe((int)local_a,puVar2);
    FUN_1360_0dae((int)local_b8,unaff_SS);
  }
  else {
    FUN_1608_6fbe((int)local_a,puVar2);
    FUN_1250_00f0((int)local_b8,unaff_SS);
  }
  return;
}


