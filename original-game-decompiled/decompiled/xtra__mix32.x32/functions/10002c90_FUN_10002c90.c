
/* ==== FUN_10002c90 @ 10002c90 ==== 
 * signature: int __cdecl FUN_10002c90(int * param_1)
 * body: 10002c90-10002d28
 */

int __cdecl FUN_10002c90(int *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *unaff_EBX;
  uint uVar4;
  int unaff_ESI;
  int iVar5;
  char *pcVar6;
  int *piStack_18;
  int iStack_14;
  uint uStack_10;
  code *pcStack_c;
  undefined1 local_8 [8];
  
  iVar5 = 4;
  (**(code **)(*param_1 + 0x20))(param_1,local_8);
  uVar4 = 0;
  if (uStack_10 != 0) {
    pcStack_c = *(code **)(*param_1 + 0x24);
    do {
      (*pcStack_c)(param_1,uVar4,&stack0xffffffe0,&iStack_14,&stack0xffffffe4);
      uVar3 = 0xffffffff;
      pcVar6 = unaff_EBX;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      iVar2 = iStack_14;
      if (unaff_ESI == 1) {
        (**(code **)(*param_1 + 0x14))(param_1,1,&piStack_18,4,unaff_EBX);
        iVar2 = FUN_10002c90(piStack_18);
      }
      iVar5 = iVar5 + 8 + ~uVar3 + iVar2;
      uVar4 = uVar4 + 1;
    } while (uVar4 < uStack_10);
  }
  return iVar5;
}


