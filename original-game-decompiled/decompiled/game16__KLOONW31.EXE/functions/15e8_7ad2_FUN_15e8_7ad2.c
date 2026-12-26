
/* ==== FUN_15e8_7ad2 @ 15e8:7ad2 ==== 
 * signature: uint __cdecl16far FUN_15e8_7ad2(void)
 * body: 15e8:7ad2-15e8:7b0e;15e8:7b10-15e8:7b84
 */

uint __cdecl16far FUN_15e8_7ad2(void)

{
  uint uVar1;
  ulong uVar2;
  undefined2 unaff_SS;
  uint *puVar3;
  int iVar4;
  undefined4 local_14;
  long *local_10;
  uint local_c [2];
  int local_8;
  undefined4 local_6;
  
  FUN_15e8_986a((int *)local_c,unaff_SS,(byte *)&local_14,unaff_SS);
  uVar2 = (ulong)(local_14._2_2_ | (uint)local_14);
  if ((local_14._2_2_ | (uint)local_14) == 0) goto LAB_15e8_7b80;
  if ((int)local_c[0] < 0) {
    iVar4 = 7;
  }
  else {
    puVar3 = FUN_15e8_b068((uint *)0x0,'\0',local_c[0],(int *)*(undefined4 *)0xba18);
    local_8 = (int)((ulong)puVar3 >> 0x10);
    if (local_8 == 0 && (uint *)puVar3 == (uint *)0x0) {
      uVar1 = FUN_15e8_7a18(0,'\0',local_c[0]);
    }
    else {
      local_6 = *(code **)((uint *)puVar3 + 2);
      if (local_6 == (code *)0x0) {
        uVar1 = FUN_15e8_98ca((undefined4 *)CONCAT22(unaff_SS,&local_14));
        goto LAB_15e8_7b0a;
      }
      uVar1 = (*(code *)local_6)();
    }
    uVar2 = (ulong)uVar1;
    if (*(char *)0xbcaf != '\0') {
LAB_15e8_7b80:
      return (uint)CONCAT31((int3)(uVar2 >> 8),1);
    }
    FUN_15e8_984e((byte *)CONCAT22(unaff_SS,&local_14));
    uVar2 = (ulong)(local_14._2_2_ | (uint)local_14);
    if ((local_14._2_2_ | (uint)local_14) == 0) goto LAB_15e8_7b80;
    iVar4 = 0x27;
  }
  FUN_15e8_97c4(iVar4);
  uVar1 = FUN_1058_078a(local_14,local_10);
LAB_15e8_7b0a:
  return uVar1 & 0xff00;
}


