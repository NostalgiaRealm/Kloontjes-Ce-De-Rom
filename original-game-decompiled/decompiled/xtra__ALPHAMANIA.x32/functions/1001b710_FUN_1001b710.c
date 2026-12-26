
/* ==== FUN_1001b710 @ 1001b710 ==== 
 * signature: undefined __thiscall FUN_1001b710(void * this, char * param_1, int param_2, int param_3)
 * body: 1001b710-1001b7db
 */

void __thiscall FUN_1001b710(void *this,char *param_1,int param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  
  iVar5 = 0;
  if (0 < param_3 * param_2) {
    do {
      bVar1 = FUN_1001eea0(this);
      if ((bVar1 & 0x80) == 0) {
        iVar4 = bVar1 + 1;
        iVar5 = iVar5 + iVar4;
        do {
          pcVar6 = param_1 + 4;
          cVar2 = FUN_1001eea0(this);
          *param_1 = cVar2;
          cVar2 = FUN_1001eea0(this);
          param_1[1] = cVar2;
          cVar2 = FUN_1001eea0(this);
          param_1[2] = cVar2;
          cVar2 = FUN_1001eea0(this);
          iVar4 = iVar4 + -1;
          param_1[3] = cVar2;
          param_1 = pcVar6;
        } while (iVar4 != 0);
      }
      else {
        cVar2 = FUN_1001eea0(this);
        *param_1 = cVar2;
        cVar2 = FUN_1001eea0(this);
        param_1[1] = cVar2;
        iVar5 = iVar5 + 1;
        cVar2 = FUN_1001eea0(this);
        param_1[2] = cVar2;
        pcVar6 = param_1 + 4;
        cVar2 = FUN_1001eea0(this);
        param_1[3] = cVar2;
        if ((bVar1 & 0x7f) != 0) {
          uVar3 = (uint)(bVar1 & 0x7f);
          iVar5 = iVar5 + uVar3;
          pcVar7 = pcVar6;
          do {
            pcVar6 = pcVar7 + 4;
            uVar3 = uVar3 - 1;
            *pcVar7 = *param_1;
            pcVar7 = pcVar6;
          } while (uVar3 != 0);
        }
      }
      param_1 = pcVar6;
    } while (iVar5 < param_3 * param_2);
  }
  return;
}


