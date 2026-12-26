
/* ==== FUN_0049a943 @ 0049a943 ==== 
 * signature: undefined1 __stdcall FUN_0049a943(short * param_1, int param_2, short param_3)
 * body: 0049a943-0049ab1f
 */

undefined1 FUN_0049a943(short *param_1,int param_2,short param_3)

{
  int *piVar1;
  short sVar2;
  undefined4 *puVar3;
  short sVar4;
  ushort uVar5;
  undefined4 uVar6;
  undefined *local_24;
  undefined1 local_20 [6];
  undefined2 local_1a;
  undefined4 local_18;
  undefined2 local_14;
  short *local_12;
  undefined2 local_e;
  int local_c;
  undefined1 local_5;
  
  sVar4 = 0;
  if ((param_2 != 0) && (DAT_00534a66 != (int *)0x0)) {
    sVar2 = *(short *)(*DAT_00534a66 + 8);
    if (0 < sVar2) {
      do {
        piVar1 = (int *)(sVar4 * 10 + 0x14 + *DAT_00534a66);
        if (*piVar1 == param_2) {
          local_5 = 1;
          puVar3 = (undefined4 *)piVar1[1];
          local_1a = 8;
          local_14 = 4;
          local_e = 4;
          if ((*(ushort *)(piVar1 + 2) & 1) != 0) {
            uVar5 = *(ushort *)(piVar1 + 2) & 4;
            if (uVar5 != 0) {
              FUN_004dc5bc(&local_24);
              FUN_004debdf((undefined *)*piVar1);
              if (*param_1 == 1) {
                FUN_004fe90d(param_2);
              }
            }
            local_12 = param_1;
            local_18 = 0x8c;
            local_c = (int)param_3;
            (**(code **)*puVar3)(3,local_20,0xff42,puVar3);
            if (uVar5 == 0) {
              return local_5;
            }
            FUN_004debdf(local_24);
            return local_5;
          }
          sVar4 = *param_1;
          if (sVar4 == 0) {
            local_18 = 0x85;
            uVar6 = 1;
          }
          else {
            if (sVar4 == 1) {
              local_12 = param_1;
              local_18 = 0x86;
              local_c = (int)param_3;
              (**(code **)*puVar3)(3,local_20,0xff42,puVar3);
              return local_5;
            }
            if (sVar4 == 2) {
              local_12 = param_1;
              local_18 = 0x87;
              local_c = (int)param_3;
              (**(code **)*puVar3)(3,local_20,0xff42,puVar3);
              return local_5;
            }
            if ((sVar4 == 3) || (sVar4 == 5)) {
              local_12 = (short *)(*(uint *)(param_1 + 1) & 0xff);
              local_18 = 0x88;
              (**(code **)*puVar3)(2,local_20,0xff42,puVar3);
              return local_5;
            }
            if (sVar4 == 6) {
              local_18 = 0x84;
              uVar6 = 1;
            }
            else {
              if (sVar4 != 8) {
                return 1;
              }
              local_18 = 0x83;
              local_12 = (short *)(int)(short)(*(byte *)(param_1 + 7) & 1);
              uVar6 = 2;
            }
          }
          (**(code **)*puVar3)(uVar6,local_20,0xff42,puVar3);
          return local_5;
        }
        sVar4 = sVar4 + 1;
      } while (sVar4 < sVar2);
    }
  }
  return 0;
}


