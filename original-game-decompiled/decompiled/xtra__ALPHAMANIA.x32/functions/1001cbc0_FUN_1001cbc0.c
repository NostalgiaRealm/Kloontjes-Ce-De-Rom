
/* ==== FUN_1001cbc0 @ 1001cbc0 ==== 
 * signature: int __stdcall FUN_1001cbc0(int * param_1, int * param_2, int * param_3, void * param_4)
 * body: 1001cbc0-1001cd85
 */

int FUN_1001cbc0(int *param_1,int *param_2,int *param_3,void *param_4)

{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int unaff_ESI;
  int unaff_EDI;
  undefined4 unaff_retaddr;
  int *piVar6;
  int iVar7;
  int iStack_24;
  int iStack_20;
  int local_1c;
  int iStack_18;
  int iStack_14;
  undefined4 auStack_10 [3];
  undefined4 uStack_4;
  
  puVar4 = (undefined4 *)0x0;
  local_1c = *param_2;
  piVar6 = param_1;
  iStack_18 = (**(code **)(local_1c + 0x14))(param_2,param_1);
  iVar7 = 1;
  puVar5 = puVar4;
  if (0 < iStack_18) {
    do {
      iVar1 = (**(code **)(iStack_24 + 0x18))(unaff_retaddr,uStack_4,iVar7,&iStack_20);
      *param_3 = iVar1;
      piVar2 = FUN_100209d0(param_4,&stack0xffffffd0);
      iVar1 = (**(code **)(unaff_EDI + 0x30))(auStack_10[0],iStack_14,piVar6,&iStack_20);
      *param_3 = iVar1;
      if (iVar1 == 0) {
        iVar1 = FUN_100208d0(param_4,auStack_10,&iStack_14);
        *param_3 = iVar1;
        unaff_ESI = FUN_1001cdf0(param_1,(int)param_2,iStack_14,(int)piVar2);
        FUN_10020a10(param_4,auStack_10);
        puVar4 = puVar5;
        if (-1 < unaff_ESI) goto LAB_1001cc94;
      }
      else {
LAB_1001cc94:
        *param_3 = 0;
        if (piVar2 == (int *)0x7) {
          pvVar3 = (void *)FUN_1001dce0(0x28,param_4);
          if (pvVar3 == (void *)0x0) {
            puVar4 = (undefined4 *)0x0;
          }
          else {
            puVar4 = FUN_1001dd10(pvVar3,&iStack_20,unaff_ESI,7,(int)puVar5,param_4,param_1,param_2)
            ;
          }
          if (puVar4[7] == 0) {
            FUN_1001ba00((int)puVar4);
            puVar4 = puVar5;
          }
        }
        else if (piVar2 == (int *)0xa) {
          pvVar3 = (void *)FUN_1001dfe0(0x28,param_4);
          if (pvVar3 == (void *)0x0) {
            puVar4 = (undefined4 *)0x0;
          }
          else {
            puVar4 = FUN_1001e010(pvVar3,&iStack_20,unaff_ESI,10,(int)puVar5,param_4,param_1,param_2
                                 );
          }
          if (puVar4[7] == 0) {
            FUN_1001ba00((int)puVar4);
            puVar4 = puVar5;
          }
        }
        else {
          puVar4 = FUN_1001c7e0(&iStack_20,piVar2,unaff_ESI,(int)puVar5,param_3,param_4);
        }
      }
      unaff_ESI = 0;
      FUN_10020a10(param_4,&iStack_20);
      iVar7 = iVar7 + 1;
      puVar5 = puVar4;
    } while (iVar7 <= iStack_18);
  }
  iVar7 = 0;
  if (puVar4 != (undefined4 *)0x0) {
    iVar7 = FUN_1001bba0((int)puVar4);
  }
  return iVar7;
}


