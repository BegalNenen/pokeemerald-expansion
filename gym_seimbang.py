import re, sys

PATH = sys.argv[1] if len(sys.argv) > 1 else 'src/data/trainers.party'
AI = 'AI: Basic Trainer / Smart Switching / Smart Mon Choices'

def mon(nama, lv, iv, *jurus):
    ivs = ' / '.join('%d %s' % (iv, s) for s in ('HP', 'Atk', 'Def', 'SpA', 'SpD', 'Spe'))
    return '\n'.join([nama, 'Level: %d' % lv, 'IVs: ' + ivs] + ['- ' + j for j in jurus])

# Battle gym pertama: level andalan = level cap
TIM = {
 'ROXANNE_1': [
  mon('Graveler', 14, 15, 'Tackle', 'Defense Curl', 'Rock Throw', 'Rock Tomb'),
  mon('Graveler', 15, 15, 'Magnitude', 'Defense Curl', 'Rock Throw', 'Rock Tomb'),
  mon('Nosepass @ Oran Berry', 16, 25, 'Block', 'Harden', 'Tackle', 'Rock Tomb')],
 'BRAWLY_1': [
  mon('Machoke', 18, 15, 'Karate Chop', 'Low Kick', 'Rock Tomb', 'Focus Energy'),
  mon('Medicham', 18, 15, 'Confusion', 'Force Palm', 'Light Screen', 'Bulk Up'),
  mon('Hariyama @ Sitrus Berry', 20, 25, 'Arm Thrust', 'Knock Off', 'Rock Tomb', 'Bulk Up')],
 'WATTSON_1': [
  mon('Electrode', 22, 20, 'Shock Wave', 'Rollout', 'Light Screen', 'Thunder Wave'),
  mon('Manectric', 23, 20, 'Shock Wave', 'Bite', 'Quick Attack', 'Howl'),
  mon('Magneton', 23, 20, 'Shock Wave', 'Sonic Boom', 'Thunder Wave', 'Metal Sound'),
  mon('Manectric @ Sitrus Berry', 25, 28, 'Shock Wave', 'Bite', 'Thunder Wave', 'Howl')],
 'FLANNERY_1': [
  mon('Camerupt', 27, 20, 'Lava Plume', 'Magnitude', 'Take Down', 'Sunny Day'),
  mon('Magcargo', 27, 20, 'Lava Plume', 'Rock Tomb', 'Light Screen', 'Yawn'),
  mon('Camerupt', 28, 20, 'Flame Burst', 'Rock Slide', 'Magnitude', 'Attract'),
  mon('Torkoal @ White Herb', 30, 28, 'Overheat', 'Body Slam', 'Rock Tomb', 'Sunny Day')],
 'NORMAN_1': [
  mon('Spinda', 29, 22, 'Teeter Dance', 'Psybeam', 'Facade', 'Encore'),
  mon('Vigoroth', 30, 22, 'Slash', 'Brick Break', 'Encore', 'Shadow Claw'),
  mon('Linoone', 30, 22, 'Headbutt', 'Slash', 'Belly Drum', 'Shadow Claw'),
  mon('Slaking @ Sitrus Berry', 32, 28, 'Facade', 'Brick Break', 'Shadow Claw', 'Yawn')],
 'WINONA_1': [
  mon('Altaria', 31, 25, 'Dragon Breath', 'Aerial Ace', 'Safeguard', 'Mirror Move'),
  mon('Tropius', 31, 25, 'Sunny Day', 'Aerial Ace', 'Solar Beam', 'Synthesis'),
  mon('Pelipper', 32, 25, 'Water Pulse', 'Supersonic', 'Protect', 'Aerial Ace'),
  mon('Skarmory', 32, 25, 'Sand Attack', 'Steel Wing', 'Spikes', 'Aerial Ace'),
  mon('Altaria @ Sitrus Berry', 34, 30, 'Earthquake', 'Dragon Breath', 'Dragon Dance', 'Aerial Ace')],
 'TATE_AND_LIZA_1': [
  mon('Claydol', 41, 30, 'Earthquake', 'Ancient Power', 'Psychic', 'Light Screen'),
  mon('Xatu', 41, 30, 'Psychic', 'Aerial Ace', 'Confuse Ray', 'Calm Mind'),
  mon('Lunatone @ Sitrus Berry', 43, 30, 'Light Screen', 'Psychic', 'Ice Beam', 'Calm Mind'),
  mon('Solrock @ Sitrus Berry', 43, 30, 'Rock Slide', 'Solar Beam', 'Sunny Day', 'Flamethrower')],
 'JUAN_1': [
  mon('Luvdisc', 44, 28, 'Water Pulse', 'Attract', 'Sweet Kiss', 'Ice Beam'),
  mon('Whiscash', 44, 28, 'Rain Dance', 'Water Pulse', 'Amnesia', 'Earthquake'),
  mon('Walrein', 45, 28, 'Encore', 'Body Slam', 'Ice Beam', 'Surf'),
  mon('Crawdaunt', 45, 28, 'Surf', 'Crunch', 'Taunt', 'Swords Dance'),
  mon('Kingdra @ Chesto Berry', 47, 31, 'Surf', 'Dragon Breath', 'Ice Beam', 'Rest')],
 'WALLACE': [
  mon('Wailord', 56, 31, 'Rain Dance', 'Water Spout', 'Double Edge', 'Blizzard'),
  mon('Tentacruel', 56, 31, 'Toxic', 'Hydro Pump', 'Sludge Bomb', 'Ice Beam'),
  mon('Ludicolo', 57, 31, 'Giga Drain', 'Surf', 'Leech Seed', 'Ice Beam'),
  mon('Whiscash', 57, 31, 'Earthquake', 'Surf', 'Amnesia', 'Rock Slide'),
  mon('Gyarados', 57, 31, 'Dragon Dance', 'Earthquake', 'Return', 'Waterfall'),
  mon('Milotic @ Sitrus Berry', 59, 31, 'Recover', 'Surf', 'Ice Beam', 'Toxic')],
}

# Rematch: level dinaikkan, Pokemon dievolusikan
ACE = {'2': 70, '3': 78, '4': 86, '5': 94}
EVOLUSI = {'Kabuto': 'Kabutops', 'Onix': 'Steelix', 'Omanyte': 'Omastar', 'Meditite': 'Medicham',
           'Mareep': 'Ampharos', 'Flaaffy': 'Ampharos', 'Pikachu': 'Raichu', 'Ponyta': 'Rapidash',
           'Growlithe': 'Arcanine', 'Houndour': 'Houndoom', 'Chansey': 'Blissey',
           'Dratini': 'Dragonite', 'Dragonair': 'Dragonite', 'Hoothoot': 'Noctowl',
           'Slowpoke': 'Slowbro', 'Drowzee': 'Hypno', 'Poliwag': 'Politoed', 'Poliwhirl': 'Politoed'}

s = open(PATH, encoding='utf-8').read()
bagian = re.split(r'(?m)^(?==== )', s)
selesai = set()

for i, b in enumerate(bagian):
    m = re.match(r'=== TRAINER_((?:ROXANNE|BRAWLY|WATTSON|FLANNERY|NORMAN|WINONA|TATE_AND_LIZA|JUAN)_[1-5]|WALLACE) ===', b)
    if not m:
        continue
    kode = m.group(1)
    kepala, isi = b.split('\n\n', 1)
    if 'Smart Switching' in kepala:
        sys.exit('Sudah pernah dipasang, tidak ada yang diubah.')
    kepala, n = re.subn(r'(?m)^AI: .*$', AI, kepala)
    assert n == 1, 'baris AI tidak ada: ' + kode

    if kode in TIM:
        if kode == 'WALLACE':
            kepala = re.sub(r'(?m)^Items: .*$', 'Items: Full Restore / Full Restore', kepala)
        isi = '\n\n'.join(TIM[kode]) + '\n\n'
    else:
        kepala = re.sub(r'(?m)^Items: .*$', 'Items: Full Restore / Full Restore', kepala)
        naik = ACE[kode[-1]] - max(int(x) for x in re.findall(r'(?m)^Level: (\d+)', isi))
        isi = re.sub(r'(?m)^Level: (\d+)', lambda x: 'Level: %d' % (int(x.group(1)) + naik), isi)
        for lama, baru in EVOLUSI.items():
            isi = re.sub(r'(?m)^%s(?=$| @)' % lama, baru, isi)

    bagian[i] = kepala + '\n\n' + isi
    selesai.add(kode)

assert len(selesai) == 41, 'hanya ketemu %d dari 41 trainer, file tidak diubah' % len(selesai)
open(PATH, 'w', encoding='utf-8').write(''.join(bagian))
print('OK, 41 tim diubah')
