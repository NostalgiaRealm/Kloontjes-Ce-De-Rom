
/* ==== FUN_1608_3190 @ 1608:3190 ==== 
 * signature: undefined __stdcall16far FUN_1608_3190(int param_1, byte * param_2, long * param_3)
 * body: 1608:3190-1608:3240;1608:3242-1608:3296;1608:3298-1608:32bc;1608:32be-1608:32ea
 */

void __stdcall16far FUN_1608_3190(int param_1,byte *param_2,long *param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  undefined2 uVar5;
  byte *pbVar6;
  undefined2 uVar7;
  int local_a;
  undefined4 local_8;
  
  if (*param_3 != 0x50415448) {
    FUN_1608_3b32(0x20104,(byte *)0x0,(long *)param_3,param_3._2_2_);
  }
  pbVar6 = (byte *)param_2;
  uVar7 = (undefined2)((ulong)param_2 >> 0x10);
  FUN_1170_05a2((undefined2 *)pbVar6,uVar7,(byte *)0xc92,(uint *)&UINT_1628_1628);
  local_a = 1;
  local_8 = (byte *)CONCAT22(param_3._2_2_,(byte *)((int)(long *)param_3 + 0x12));
  if (0 < (int)((long *)param_3)[2]) {
    do {
      FUN_1608_28c4(param_1,param_2,local_8);
      uVar5 = (undefined2)((ulong)local_8 >> 0x10);
      if (*local_8 == 0xff) {
        uVar2 = 0xffff;
        pbVar4 = (byte *)local_8;
        do {
          pbVar4 = pbVar4 + 1;
          if (uVar2 == 0) break;
          uVar2 = uVar2 - 1;
        } while (*pbVar4 != 0);
        uVar2 = ~uVar2 - 1;
      }
      else {
        uVar2 = (uint)*local_8;
      }
      local_8 = (byte *)CONCAT22(uVar5,(byte *)local_8 + uVar2 + 1);
      if (local_a < (int)((long *)param_3)[2]) {
        if (*param_2 == 0xff) {
          uVar2 = 0xffff;
          pbVar4 = pbVar6;
          do {
            pbVar4 = pbVar4 + 1;
            if (uVar2 == 0) break;
            uVar2 = uVar2 - 1;
          } while (*pbVar4 != 0);
          uVar2 = ~uVar2 - 1;
        }
        else {
          uVar2 = (uint)*param_2;
        }
        pbVar6[uVar2 + 2] = 0;
        if (*param_2 == 0xff) {
          uVar2 = 0xffff;
          pbVar4 = pbVar6;
          do {
            pbVar4 = pbVar4 + 1;
            if (uVar2 == 0) break;
            uVar2 = uVar2 - 1;
          } while (*pbVar4 != 0);
          uVar2 = ~uVar2 - 1;
        }
        else {
          uVar2 = (uint)*param_2;
        }
        if (uVar2 + 1 < 0x100) {
          if (*param_2 == 0xff) {
            iVar3 = -1;
            pbVar4 = pbVar6;
            do {
              pbVar4 = pbVar4 + 1;
              if (iVar3 == 0) break;
              iVar3 = iVar3 + -1;
            } while (*pbVar4 != 0);
            bVar1 = ~(byte)iVar3 - 1;
          }
          else {
            bVar1 = *param_2;
          }
          *param_2 = bVar1 + 1;
        }
        else {
          *param_2 = 0xff;
        }
        if (*param_2 == 0xff) {
          uVar2 = 0xffff;
          pbVar4 = pbVar6;
          do {
            pbVar4 = pbVar4 + 1;
            if (uVar2 == 0) break;
            uVar2 = uVar2 - 1;
          } while (*pbVar4 != 0);
          uVar2 = ~uVar2 - 1;
        }
        else {
          uVar2 = (uint)*param_2;
        }
        pbVar6[uVar2] = *(byte *)((int)(long *)param_3 + 7);
      }
      local_a = local_a + 1;
    } while (local_a <= (int)((long *)param_3)[2]);
  }
  return;
}


