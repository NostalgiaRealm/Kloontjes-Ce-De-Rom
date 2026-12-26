
/* ==== FUN_00501d90 @ 00501d90 ==== 
 * signature: undefined4 __stdcall FUN_00501d90(int * param_1, int param_2, int param_3, int param_4, char * param_5, int * param_6)
 * body: 00501d90-00501f12
 */

undefined4 FUN_00501d90(int *param_1,int param_2,int param_3,int param_4,char *param_5,int *param_6)

{
  int *piVar1;
  int in_EAX;
  undefined4 uVar2;
  size_t sVar3;
  uint uVar4;
  void *pvVar5;
  char local_114;
  char local_113;
  byte local_112 [262];
  int local_c;
  int local_8;
  
  if (param_5 != (char *)0x0) {
    in_EAX = 0;
    *param_5 = '\0';
    if (param_6 != (int *)0x0) {
      *param_6 = 0;
    }
    if (((-1 < param_2) && (in_EAX = *param_1, param_2 < *(int *)(in_EAX + 8))) &&
       (piVar1 = *(int **)(in_EAX + 0x14 + param_2 * 4), piVar1 != (int *)0x0)) {
      if (param_3 == 2) {
        uVar4 = *(uint *)(*piVar1 + 4) & 0x20000;
        *param_5 = '\x01' - (uVar4 == 0);
        return uVar4;
      }
      if (param_3 == 3) {
        uVar4 = *(uint *)(*piVar1 + 4) & 0x10000;
        *param_5 = '\x01' - (uVar4 == 0);
        return uVar4;
      }
      if (param_3 == 4) {
        pvVar5 = FID_conflict__memcpy(param_5,(void *)(*piVar1 + 8),0x10);
        return (uint)pvVar5 & 0xffff0000;
      }
      uVar2 = FUN_004fb979(piVar1);
      in_EAX = (int)(short)uVar2;
      local_c = in_EAX;
joined_r0x00501e0a:
      if (param_4 != 7) {
        local_8 = 0;
        if (0 < local_c) {
          do {
            sVar3 = FUN_004fb89c(piVar1,(short)local_8,&local_114,0x108);
            if (((sVar3 != 0) && (local_114 == param_3)) &&
               ((param_4 == 0 || (local_113 == param_4)))) {
              uVar4 = FUN_004b8955(local_112,param_5);
              if (param_6 != (int *)0x0) {
                uVar4 = (uint)local_113;
                *param_6 = uVar4;
              }
              return uVar4 & 0xffff0000;
            }
            local_8 = local_8 + 1;
            in_EAX = local_c;
          } while (local_8 < local_c);
        }
        if (param_4 != 0) goto code_r0x00501e60;
        goto LAB_00501e7e;
      }
    }
  }
  return CONCAT22((short)((uint)in_EAX >> 0x10),0xffce);
code_r0x00501e60:
  if (0 < param_4) {
    if (param_4 < 3) {
      param_4 = 3;
      goto joined_r0x00501e0a;
    }
    if (param_4 != 3) {
      if (param_4 < 4) goto joined_r0x00501e0a;
      if (param_4 < 6) {
        param_4 = 6;
        goto joined_r0x00501e0a;
      }
      if (param_4 != 6) goto joined_r0x00501e0a;
    }
LAB_00501e7e:
    param_4 = 7;
  }
  goto joined_r0x00501e0a;
}


