
/* ==== FUN_1280_01c2 @ 1280:01c2 ==== 
 * signature: undefined __stdcall16far FUN_1280_01c2(char param_1, int * param_2)
 * body: 1280:01c2-1280:0236;1280:0238-1280:0287
 */

void __stdcall16far FUN_1280_01c2(char param_1,int *param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_SS;
  int *piVar5;
  undefined2 uVar6;
  undefined1 local_32 [44];
  int local_6;
  char local_3;
  
  piVar5 = (int *)param_2;
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  uVar2 = FUN_15c0_4a12(param_1,piVar5,uVar6);
  if ((char)uVar2 != '\0') {
    uVar2 = (undefined2)((ulong)*(undefined4 *)param_2 >> 0x10);
    iVar4 = (int)*(undefined4 *)param_2;
    iVar1 = *(int *)(iVar4 + 8);
    local_6 = *(int *)(iVar4 + 10);
    if (local_6 != 0 || iVar1 != 0) {
      iVar3 = FUN_1280_0288((undefined4 *)piVar5,uVar6);
      iVar4 = local_6;
      local_3 = (char)iVar3;
      if (param_1 == '\0') {
        FUN_15c0_3c6a('\0',(undefined4 *)piVar5,uVar6);
        FUN_1250_0ae8(iVar1,local_6);
        if (local_3 != '\0') {
          uVar2 = FUN_15c0_39ea((undefined4 *)param_2,(undefined1 *)CONCAT22(unaff_SS,local_32));
          if ((char)uVar2 != '\0') {
            FUN_1038_0000(0x13);
            FUN_15c0_3aee((undefined1 *)CONCAT22(unaff_SS,local_32),(undefined4 *)param_2);
          }
        }
      }
      else {
        FUN_10f8_0a28(iVar1,local_6);
        FUN_1278_1682(iVar1,iVar4);
        if (local_3 == '\0') {
          FUN_15c0_3c6a('\x01',(undefined4 *)piVar5,uVar6);
          FUN_15c0_45ca(0x14,(undefined4 *)param_2);
        }
      }
      FUN_15c0_463c((undefined4 *)piVar5,uVar6);
    }
  }
  return;
}


