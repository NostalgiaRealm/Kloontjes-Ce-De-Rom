
/* ==== FUN_1608_b3ae @ 1608:b3ae ==== 
 * signature: undefined __stdcall16far FUN_1608_b3ae(int param_1, int param_2, undefined4 param_3)
 * body: 1608:b3ae-1608:b482;1608:b484-1608:b4b6
 */

void __stdcall16far FUN_1608_b3ae(int param_1,int param_2,undefined4 param_3)

{
  ulong uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int in_DX;
  int unaff_SS;
  undefined4 *puVar5;
  long *plVar6;
  undefined4 local_16;
  undefined4 *local_12;
  int local_c;
  undefined2 local_8;
  ulong local_6;
  
  local_12 = (undefined4 *)0x0;
  iVar3 = FUN_1040_058e(6,param_3);
  if (iVar3 != 0) {
    piVar4 = (int *)FUN_1010_01b6(param_3);
    if (in_DX != 0 || piVar4 != (int *)0x0) {
      local_6 = 0x180000;
      if (param_1 != 0) {
        local_6 = 0x190000;
      }
      local_c = in_DX;
      FUN_1210_0174(param_2);
      FUN_1210_01ea();
      cVar2 = FUN_15c0_eda2((int *)CONCAT22(local_c,piVar4));
      if (cVar2 == '\0') {
        puVar5 = (undefined4 *)FUN_1608_afec((int *)CONCAT22(local_c,piVar4));
        FUN_1608_da5c(0,(undefined2 *)CONCAT22(unaff_SS,&param_3),*(undefined4 *)(piVar4 + 0xe),
                      &param_2,unaff_SS,(int)local_6,(uint)(local_6 >> 0x10),*(long **)(piVar4 + 8),
                      puVar5);
      }
      else {
        if (*(long *)(piVar4 + 8) == 0) {
          plVar6 = (long *)(piVar4 + 8);
          iVar3 = local_c;
        }
        else {
          plVar6 = (long *)0x0;
          iVar3 = 0;
        }
        puVar5 = FUN_1608_b014((undefined4 *)CONCAT22(unaff_SS,&local_16),(long *)&local_12,unaff_SS
                               ,plVar6,iVar3,piVar4,local_c,param_3);
        uVar1 = local_6;
        local_8 = (undefined2)((ulong)puVar5 >> 0x10);
        local_6 = local_6 | 0x20000;
        if ((puVar5 == (undefined4 *)0x0) && (local_12 != (undefined4 *)0x0)) {
          FUN_1608_d870(0,(undefined2 *)CONCAT22(unaff_SS,&param_3),local_16,
                        (int *)CONCAT22(unaff_SS,&param_2),(int)uVar1,(uint)(local_6 >> 0x10),
                        *(undefined4 **)(piVar4 + 8),local_12);
          return;
        }
      }
    }
  }
  return;
}


