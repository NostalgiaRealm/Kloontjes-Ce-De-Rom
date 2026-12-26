
/* ==== FUN_004113fb @ 004113fb ==== 
 * signature: undefined __stdcall FUN_004113fb(int * param_1, int * param_2)
 * body: 004113fb-004114ea
 */

void FUN_004113fb(int *param_1,int *param_2)

{
  char cVar1;
  undefined4 uVar2;
  size_t sVar3;
  int iVar4;
  short sVar5;
  undefined1 local_114;
  undefined1 local_113 [263];
  int *local_c;
  uint *local_8;
  
  if (((param_2 == (int *)0x0) || (cVar1 = FUN_00414b16((int *)*param_1), cVar1 != '\0')) ||
     (param_2[3] < 0x455)) {
    FUN_00418954(param_1);
    sVar5 = DAT_0052e600;
  }
  else {
    local_c = (int *)0x0;
    local_8 = (uint *)0x0;
    uVar2 = FUN_00411213(param_1,param_2,param_2[3]);
    sVar5 = (short)uVar2;
    if ((sVar5 != 0) &&
       (sVar3 = FUN_00415007((undefined4 *)*param_1,0x10,&local_114,0x104), sVar3 != 0)) {
      uVar2 = FUN_004176d1(param_1,6);
      iVar4 = FUN_004b12bb(uVar2,local_113,(int *)&local_c,(undefined4 *)0x0);
      if ((iVar4 == 0) &&
         (iVar4 = FUN_004b0767(local_c,(int)&local_8,(undefined1 *)0x0), iVar4 == 0)) {
        uVar2 = FUN_00467bcc(param_1[1],local_8,1,0,DAT_00528754,5,(ushort *)0x0);
        sVar5 = (short)uVar2;
        if (sVar5 == 0) {
          local_8 = (uint *)0x0;
        }
      }
    }
    if (local_c != (int *)0x0) {
      (**(code **)(*local_c + 8))(local_c);
    }
    if (local_8 != (uint *)0x0) {
      FUN_0050351c(local_8);
    }
  }
  DAT_0052e600 = sVar5;
  return;
}


