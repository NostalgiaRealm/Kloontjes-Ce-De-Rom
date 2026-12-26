
/* ==== FUN_10004e30 @ 10004e30 ==== 
 * signature: int __thiscall FUN_10004e30(void * this, byte * param_1, byte * param_2, int param_3, int param_4)
 * body: 10004e30-10004f41
 */

int __thiscall FUN_10004e30(void *this,byte *param_1,byte *param_2,int param_3,int param_4)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  int local_8;
  
  local_8 = 0;
  while (0 < param_3) {
    iVar3 = FUN_10004d40(this,param_1,param_4,param_3);
    iVar4 = FUN_10004dd0(param_1,param_4,param_3);
    if (0x80 < iVar3) {
      iVar3 = 0x80;
    }
    if (0x80 < iVar4) {
      iVar4 = 0x80;
    }
    pbVar6 = param_2;
    if (0 < iVar3) {
      pbVar6 = param_2 + 1;
      param_3 = param_3 - iVar3;
      *param_2 = (char)iVar3 - 1;
      local_8 = local_8 + iVar3 * param_4 + 1;
      if (0 < iVar3) {
        do {
          *pbVar6 = *param_1;
          pbVar5 = param_1 + 1;
          pbVar2 = pbVar6 + 1;
          if (1 < param_4) {
            pbVar6[1] = param_1[1];
            pbVar5 = param_1 + 2;
            pbVar2 = pbVar6 + 2;
          }
          pbVar6 = pbVar2;
          param_1 = pbVar5;
          if (2 < param_4) {
            bVar1 = *param_1;
            param_1 = param_1 + 1;
            *pbVar6 = bVar1;
            pbVar6 = pbVar6 + 1;
          }
          if (3 < param_4) {
            bVar1 = *param_1;
            param_1 = param_1 + 1;
            *pbVar6 = bVar1;
            pbVar6 = pbVar6 + 1;
          }
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
    }
    param_2 = pbVar6;
    if (1 < iVar4) {
      *pbVar6 = (char)iVar4 - 1U | 0x80;
      param_3 = param_3 - iVar4;
      local_8 = param_4 + 1 + local_8;
      param_2 = pbVar6 + 2;
      pbVar5 = param_1 + (iVar4 + -1) * param_4;
      param_1 = pbVar5 + 1;
      pbVar6[1] = *pbVar5;
      if (1 < param_4) {
        bVar1 = *param_1;
        param_1 = pbVar5 + 2;
        *param_2 = bVar1;
        param_2 = pbVar6 + 3;
      }
      if (2 < param_4) {
        bVar1 = *param_1;
        param_1 = param_1 + 1;
        *param_2 = bVar1;
        param_2 = param_2 + 1;
      }
      if (3 < param_4) {
        bVar1 = *param_1;
        param_1 = param_1 + 1;
        *param_2 = bVar1;
        param_2 = param_2 + 1;
      }
    }
  }
  return local_8;
}


