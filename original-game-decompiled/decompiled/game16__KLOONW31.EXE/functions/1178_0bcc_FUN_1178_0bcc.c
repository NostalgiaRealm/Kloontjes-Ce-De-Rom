
/* ==== FUN_1178_0bcc @ 1178:0bcc ==== 
 * signature: undefined __stdcall16far FUN_1178_0bcc(int param_1)
 * body: 1178:0bcc-1178:0c04;1178:0c06-1178:0ccb
 */

void __stdcall16far FUN_1178_0bcc(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  int iVar8;
  undefined2 unaff_SS;
  long local_22 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  int local_4;
  
  puVar1 = (undefined4 *)((undefined4 *)DAT_1628_2592)[4];
  if (puVar1 == (undefined4 *)0x0) {
    uVar4 = FUN_15c8_967c(*(undefined1 *)0x4646,100,local_22,unaff_SS);
    if ((char)uVar4 != '\0') {
      iVar8 = 1;
      if (0 < *(int *)((int)*(undefined4 *)*DAT_1628_2592 + 8)) {
        do {
          iVar5 = FUN_15c8_9e18(param_1,iVar8);
          iVar2 = local_4;
          if ((char)iVar5 != '\0') {
            puVar6 = FUN_1188_0476(&local_c,iVar8);
            local_10 = *puVar6;
            iVar5 = *(int *)((int)puVar6 + 2);
            iVar3 = iVar8;
            iVar2 = local_4;
            while ((local_4 = iVar3, local_8 = local_10, iVar5 != 0 &&
                   (uVar7 = FUN_15c8_9796(local_10,local_22,unaff_SS), iVar2 = local_4,
                   (char)uVar7 != '\0'))) {
              puVar6 = (undefined4 *)FUN_1180_0150((undefined2 *)&local_c,local_8);
              local_10 = *puVar6;
              iVar5 = *(int *)((int)puVar6 + 2);
              iVar3 = local_4;
              iVar2 = local_4;
            }
          }
          local_4 = iVar2;
          iVar8 = iVar8 + 1;
        } while (iVar8 <= *(int *)((int)*(undefined4 *)*DAT_1628_2592 + 8));
      }
      FUN_15c8_9ac0((long *)CONCAT22(unaff_SS,local_22),(undefined4 *)CONCAT22(unaff_SS,&local_10));
      FUN_15c8_9648(local_22,unaff_SS);
    }
    return;
  }
  FUN_15c8_9e52('\x01' - (*(int *)0x9efc == 0),param_1,(undefined4 *)puVar1,
                (int)((ulong)puVar1 >> 0x10));
  return;
}


