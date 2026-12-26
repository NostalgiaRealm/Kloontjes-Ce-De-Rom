on Set_Memory_Double param1, param2
  global coord_list, first_sprite, place_counter, num_sets, num_sets_ok, card_names, card_coords, first_card, second_card, flip_result, max_cards
  if param1 = "define coords" then
    set t to []
    repeat with i = the memberNum of member "start" + 1 to the memberNum of member "einde" - 1
      add(t, the name of member i)
    end repeat
    set the text of field "card names" to string(t)
    set coord_list to []
    repeat with i = 1 to max_cards
      add(coord_list, the loc of sprite (i + param2 - 1))
    end repeat
    set place_counter to 0
    return "done"
  else
    if param1 = "place cards" then
      if place_counter = 0 then
        set temp_names to value(the text of field "card names")
        set card_names to []
        repeat with i = 1 to num_sets
          set r to random(count(temp_names))
          set name to getAt(temp_names, r)
          deleteOne(temp_names, name)
          repeat with k = 1 to 2
            addAt(card_names, random(count(card_names) + 1), name)
          end repeat
        end repeat
        set temp_coords to duplicate(coord_list)
        set card_coords to []
        repeat with i = 1 to 2 * num_sets
          set r to random(count(temp_coords))
          set coord to getAt(temp_coords, r)
          deleteAt(temp_coords, r)
          addAt(card_coords, random(count(card_coords) + 1), coord)
        end repeat
        set place_counter to 1
        set num_sets_ok to 0
        set flip_result to "waiting"
      else
        if place_counter <= (2 * num_sets) then
          set s to param2 + place_counter - 1
          set coord to getAt(card_coords, place_counter)
          set the castNum of sprite s to member "back of cards"
          set the loc of sprite s to coord
          puppetSprite(s, 1)
          set place_counter to place_counter + 1
        else
          if place_counter > (2 * num_sets) then
            set place_counter to 0
            set first_card to []
            return "done"
          end if
        end if
      end if
    else
      if param1 = "flip cards" then
        if first_card = [] then
          set first_card to [param2, getAt(card_names, param2 - first_sprite + 1)]
          set the castNum of sprite param2 to member getAt(first_card, 2)
        else
          if param2 <> getAt(first_card, 1) then
            set second_card to [param2, getAt(card_names, param2 - first_sprite + 1)]
            set the castNum of sprite param2 to member getAt(second_card, 2)
            set flip_result to "wrong"
            if getAt(first_card, 2) = getAt(second_card, 2) then
              set flip_result to "ok"
            end if
          end if
        end if
      else
        if param1 = "feedback" then
          if flip_result = "ok" then
            puppetSprite(getAt(first_card, 1), 0)
            puppetSprite(getAt(second_card, 1), 0)
            set num_sets_ok to num_sets_ok + 1
          else
            set the castNum of sprite getAt(first_card, 1) to member "back of cards"
            set the castNum of sprite getAt(second_card, 1) to member "back of cards"
          end if
          set flip_result to "waiting"
          if num_sets = num_sets_ok then
            set flip_result to "next game"
          end if
          set first_card to []
          set second_card to []
          startTimer()
        end if
      end if
    end if
  end if
end
