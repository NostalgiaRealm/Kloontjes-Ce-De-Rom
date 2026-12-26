
/* ==== FUN_00419979 @ 00419979 ==== 
 * signature: undefined __stdcall FUN_00419979(int * param_1, uint param_2, int param_3, int * param_4)
 * body: 00419979-00419a44
 */

void FUN_00419979(int *param_1,uint param_2,int param_3,int *param_4)

{
  undefined4 *puVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_10;
  undefined2 uStack_c;
  short local_8;
  short local_6;
  
  if (param_4 == (int *)0x0) {
    DAT_0052e600 = FUN_00421b3c(param_1,param_2,param_3,(uint *)0x0,'\0');
  }
  else {
    iVar3 = FUN_00421c0c(param_1,param_2,param_3);
    if (iVar3 == -1) {
      DAT_0052e600 = 0x10;
    }
    else {
      local_8 = *(short *)(*param_4 + 6);
      uVar4 = FUN_00421c6d(param_1,iVar3,(local_8 + 1) * 6);
      if ((short)uVar4 == 0) {
        local_6 = 0;
        iVar3 = *param_4;
        if (-1 < local_8) {
          do {
            puVar1 = (undefined4 *)(iVar3 + 10 + local_6 * 8);
            local_10 = *puVar1;
            uStack_c = *(undefined2 *)(puVar1 + 1);
            FUN_0040aa8e((undefined2 *)&local_10,3);
            sVar2 = FUN_00421cfa(param_1,(undefined1 *)&local_10,6);
            if (sVar2 != 0) goto LAB_00419a2e;
            local_6 = local_6 + 1;
          } while (local_6 <= local_8);
        }
        FUN_00421d8b(param_1);
      }
LAB_00419a2e:
      DAT_0052e600 = FUN_0042234a(param_1);
    }
  }
  return;
}


