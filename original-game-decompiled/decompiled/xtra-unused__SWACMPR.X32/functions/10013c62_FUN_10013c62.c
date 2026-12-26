
/* ==== FUN_10013c62 @ 10013c62 ==== 
 * signature: undefined __fastcall FUN_10013c62(uint * param_1, undefined4 param_2)
 * body: 10013c62-10013c63
 */

void __fastcall FUN_10013c62(uint *param_1,undefined4 param_2)

{
  byte bVar1;
  code *pcVar2;
  char cVar3;
  uint in_EAX;
  char cVar5;
  int *piVar6;
  byte *unaff_EBX;
  undefined4 *unaff_EDI;
  int *piVar4;
  
  bVar1 = *unaff_EBX;
  *unaff_EBX = (char)*unaff_EBX >> 1;
  cVar5 = (char)param_2 * '\x02' + ((bVar1 & 1) != 0);
  cVar3 = (char)in_EAX;
  piVar4 = (int *)CONCAT22((short)(in_EAX >> 0x10),
                           CONCAT11((char)(in_EAX >> 8) * '\x02' + (in_EAX < *param_1),cVar3));
  piVar6 = (int *)CONCAT22((short)((uint)param_2 >> 0x10),
                           CONCAT11((char)((uint)param_2 >> 8) * '\x02' + (piVar4 < (int *)*param_1)
                                    ,cVar5));
  *(char *)piVar4 = (char)*piVar4 + (char)param_1 + (piVar4 < (int *)*param_1);
  *(char *)piVar6 = (char)*piVar6 + (char)unaff_EBX + (cVar3 == '\0');
  (&stack0x00000000)[(int)unaff_EDI] =
       (&stack0x00000000)[(int)unaff_EDI] + (char)((uint)param_1 >> 8) + (cVar3 == '\0');
  *piVar4 = (int)(*piVar4 + (int)piVar6);
  *(char *)(piVar4 + 0xf) = (char)piVar4[0xf] + cVar5 + (cVar3 == '\0');
  *piVar4 = (int)(*piVar4 + (int)piVar6);
  *unaff_EDI = piVar4;
  *(char *)piVar4 = (char)*piVar4 + cVar3 + (piVar4 < (int *)*param_1);
  *piVar6 = (int)(*piVar6 + (int)piVar4);
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  *param_1 = *param_1 | (uint)param_1;
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


