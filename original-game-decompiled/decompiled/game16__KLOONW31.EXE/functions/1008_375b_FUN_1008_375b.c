
/* ==== FUN_1008_375b @ 1008:375b ==== 
 * signature: undefined __stdcall16near FUN_1008_375b(void)
 * body: 1008:375b-1008:3785
 */

void FUN_1008_375b(void)

{
  unkbyte10 in_ST0;
  unkbyte10 in_ST1;
  unkbyte10 in_stack_0000ffc0;
  unkbyte10 in_stack_0000ffca;
  
  if (DAT_1628_17b4 == '\0') {
    in_stack_0000ffc0 = in_ST0;
    in_stack_0000ffca = in_ST1;
  }
  FUN_1008_50a4();
  FUN_1008_37e0((undefined *)in_stack_0000ffc0,(uint *)((unkuint10)in_stack_0000ffc0 >> 0x10),
                (undefined *)((unkuint10)in_stack_0000ffc0 >> 0x20),
                (int)((unkuint10)in_stack_0000ffc0 >> 0x30),
                (undefined *)((unkuint10)in_stack_0000ffc0 >> 0x40),(int)in_stack_0000ffca,
                (char *)((unkuint10)in_stack_0000ffca >> 0x10));
  return;
}


