
/* ==== FUN_0047fd94 @ 0047fd94 ==== 
 * signature: undefined __stdcall FUN_0047fd94(ushort param_1, short param_2)
 * body: 0047fd94-0047fe3b
 */

void FUN_0047fd94(ushort param_1,short param_2)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  ushort *puVar5;
  short sVar6;
  
  sVar6 = 1;
  iVar3 = FUN_00495744();
  if (0 < (short)iVar3) {
    do {
      uVar4 = FUN_00495752(sVar6);
      sVar2 = (short)uVar4 + -1;
      if (((-1 < sVar2) && (sVar2 != param_2)) &&
         (uVar4 = FUN_0047fd2f(sVar2,param_1), (char)uVar4 != '\0')) {
        return;
      }
      sVar6 = sVar6 + 1;
    } while (sVar6 <= (short)iVar3);
  }
  puVar5 = FUN_004722e5(DAT_00534996,param_1,'\0',(ushort *)0x0);
  if (puVar5 != (ushort *)0x0) {
    if (*(int *)puVar5 == -6) {
      FUN_004797fa(*(undefined4 **)(puVar5 + 2),param_1);
      return;
    }
    if ((*(int *)puVar5 == 6) &&
       (cVar1 = (**(code **)(*(int *)**(undefined4 **)(puVar5 + 2) + 4))
                          (*(undefined4 **)(puVar5 + 2),param_1), cVar1 != '\0')) {
      return;
    }
  }
  puVar5 = FUN_004722e5(DAT_0053499a,param_1,'\0',(ushort *)0x0);
  if (puVar5 == (ushort *)0x0) {
    FUN_00481708(4);
  }
  else {
    FUN_0047fcbc((short)*(undefined4 *)(puVar5 + 2));
  }
  return;
}


