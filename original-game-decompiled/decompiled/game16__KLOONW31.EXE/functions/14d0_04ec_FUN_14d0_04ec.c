
/* ==== FUN_14d0_04ec @ 14d0:04ec ==== 
 * signature: int __stdcall16far FUN_14d0_04ec(undefined4 * param_1, undefined4 param_2, undefined4 param_3)
 * body: 14d0:04ec-14d0:05f5
 */

int __stdcall16far FUN_14d0_04ec(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined3 extraout_var;
  int in_DX;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  int local_14;
  int local_12;
  uint local_c;
  int local_a;
  int iStack_8;
  undefined4 *local_6;
  
  iVar4 = FUN_1010_0052(param_3);
  if (in_DX != 0 || iVar4 != 0) {
    local_a = iVar4;
    iStack_8 = in_DX;
    cVar3 = FUN_1608_43da((int)*(char *)(iVar4 + 0xe));
    iVar4 = (int)CONCAT31(extraout_var,cVar3);
    if (cVar3 != '\0') {
      iVar4 = FUN_1040_09ec((uint *)CONCAT22(unaff_SS,&local_c),param_3);
      if ((char)iVar4 != '\0') {
        local_6 = (undefined4 *)*(undefined4 *)(local_a + 0x10);
        if ((local_6 != (undefined4 *)0x0) && (*(long *)((int)*local_6 + 0x3e) != 0)) {
          FUN_10a8_1586((int *)CONCAT22(unaff_SS,&local_14),param_1,(int)param_2,
                        (int)((ulong)param_2 >> 0x10),local_a,iStack_8);
          piVar2 = (int *)*local_6;
          FUN_1018_00f6(local_14 - *piVar2,local_12 - ((int *)piVar2)[1],(int *)*local_6);
          puVar1 = *(undefined4 **)local_6;
          uVar5 = *(undefined2 *)((int)(undefined4 *)local_6 + 2);
          puVar1[2] = *puVar1;
          puVar1[3] = puVar1[1];
          if (*(char *)(local_a + 0x1b) != '\0') {
            *(int *)*local_6 = *(int *)*local_6 - *(int *)(local_a + 0x24);
            uVar5 = (undefined2)((ulong)*local_6 >> 0x10);
            iVar4 = (int)*local_6;
            *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 8) + *(int *)(local_a + 0x2e);
          }
          *(undefined4 *)((int)*local_6 + 0x52) = *(undefined4 *)0x7864;
        }
        uVar6 = FUN_1040_0814(local_c,param_3);
        iVar4 = (int)uVar6;
      }
    }
  }
  return iVar4;
}


