#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<ctype.h>
#include<string.h>
#define maxA 100
#define maxM 5

char artista[maxA][25] = {
	"FEMTANYL", "Chico Buarque",
	"Muse", "Radiohead",
	"Type O Negative", "Tears For Fears",
	"Nirvana", "Yes",
	"Pink Floyd", "TRUST",
	"The Strokes", "Soundgarden",
	"The Smiths", "Smash Mouth",
	"Skank", "The Rolling Stones",
	"Roar", "Jamie Paige",
	"The Rare Occasions", "Raul Seixas",
	"Elton John", "Cazuza",
	"Ozzy Osbourne", "King Crimson",
	"Avenged Sevenfold", "System Of A Down",
	"Tame Impala", "O Grilo",
	"Good Kid", "Green Day",
	"YonKaGor", "Frizk",
	"INOHA", "Red Hot Chili Peppers",
	"Tyler The Creator", "Pearl Jam",
	"Daft Punk", "Arctic Monkeys",
	"Tim Maia", "Foo Fighters",
	"The beatles", "Aerosmith",
	"Barao Vermelho", "Queen",
	"Snuffles", "Os Paralamas Do Sucesso",
	"Engenheiros do Hawaii", "Maneskin",
	"Rage Against The Machine", "Kennyoung",
	"Bee Gees", "Pharrel Williams",
	"The Cardigans", "The Vanished People",
	"Stone Temple Pilots", "KISS",
	"The Offspring", "Alice In Chains",
	"ABBA", "Arthur Verocai",
	"Audioslave", "The Beach Boys",
	"Kansas", "Blur",
	"Weezer", "The Cure",
	"Bon Jovi", "Boston",
	"Metallica", "Geordie Greep",
	"Dire Straits", "Dragonforce",
	"Eagles", "Electric Light Orchestra",
	"TOTO", "Elvis Presley",
	"Eve", "Flavor Foley",
	"Fleetwood Mac", "Frank Sinatra",
	"Gen Hoshino", "Gorillaz",
	"Iron Maiden", "Jamiroquai",
	"Journey", "Kikuo",
	"Led Zeppelin", "Lenny Kravitz",
	"Legiao Urbana", "Linkin Park",
	"The Police", "Enjambre",
	"Ramones", "Rita Lee",
	"Slayer", "Toquinho",
	"TV Girl", "My Chemical Romance",
	"lianhua", "Three Days Grace",
}, musga[maxA][maxM][100] = {
	{"P3T","AND I'M GONE","MAGFEST", "MAN BITES DOG", "HEAD UP"}, {"Valsinha","Acordoa Amor","Roda-Viva", "Cotidiano", "O Meu Guri"},
	{"City of Delusion","Supermassive Black Hole","Time is Running Out", "Knights of Cydonia", "Supremacy"}, {"Bodysnatchers","Man of War","Electioneering", "Everthing In Its Right Place", "Blow Out"},
	{"IYDKMIGTHTKY(Gimme That)","I Don't Wanna Be Me","Thir13Teen", "Pyretta Blaze", "Life Is Killing Me"}, {"Head Over Heels","Shout","Mad World", "Everbody Wants To Rule The World", "Emily Said"},
	{"Territorial Pissings","Heart-Shaped Box","Lithium", "About A Girl", "Radio Friendly Unit Shifter"}, {"Owner of a Lonely Heart", "Roundabout", "Changes", "Ariadne", "Love Will Find a Way"},
	{"Have a Cigar", "Eclipse", "Wish You Were Here", "Shiny On You Crazy Diamond", "Confortably Numb"}, {"Antisocial", "Le Mitard", "L'élite", "Saumur", "Monsieur Comédie"},
	{"Ode To The Mets", "I Can't Win", "Last Nite", "Reptilia", "The Adults Are Talking"}, {"Black Hole Sun", "Fell On Black Days", "Spoonman", "Burden In My Hand", "Outshined"},
	{"Heaven Knows I'm Miserable Now", "This Charming Man", "There Is a Light That Never Goes Out", "This Night Has Opened My Eyes", "Bigmouth Strikes Again"}, {"Walkin' On The Sun", "I'm A Believer", "All Star", "Pacific Coast Party", "Come On, Come On"},
	{"Siderado", "Sutilmente", "Resposta", "Vamos Fugir", "Romance Noir"}, {"Angie", "Gimme Shelter", "Beast of Burden", "Start Me Up", "Sympathy For The Devil"},
	{"I Can't Handle Change", "Christmas Kids", "Flightless Bird", "Poor Grammar", "Heart For Brains"}, {"ROT FOR CLOUD", "Dance Delightful", ":woman_wrestling:", "NEWLY HUMAN FELLING", "BIRDBRAIN"},
	{"Origami", "Notion", "Futureproof", "Backwards", "Aglow"}, {"Metamorfose Ambulante", "Gita", "Cowboy Fora Da Lei", "Maluco Beleza", "O dia em que a terra parou"},
	{"Bennie And The Jets", "Rocket Man", "Goodbye Yellow Brick Road", "I Guess That's Why They Call It The Blues", "I'm Still Standing"}, {"Boa Vida", "Ideologia", "O tempo Não Pára", "Medieval II", "Exagerado"},
	{"Mr. Crowley", "No More Tears", "Mama, I'm Coming Home", "Crazy Train", "Hellraiser"}, {"21st Century Schizoid Man", "I Talk To The Wind", "Moonchild", "Starless", "Matte Kudasai"},
	{"Seize The Day", "Afterlife", "Acid Rain", "Gunslinger", "Nightmare"}, {"Violent Pornography", "Toxicity", "Aerials", "Vicinity Of Obscenity", "Radio/Video"},
	{"Nangs", "Eventually", "One More Year", "Feels Like We Only Go Backwards", "Dracula"}, {"Herói do Futuro", "Guitarrada", "Serenata Existencialista", "Sofia", "Inês"},
	{"Cicada", "Alchemist", "Mimi's Delivery Service", "Rift", "Wall"}, {"Good Riddance", "American Idiot", "When I Come Around", "Basket Case", "She"},
	{"Linger in the Rain", "Fallacy", "You're Just Like Pop Music", "Memory Merge", "Creator"}, {"not askin 4 much", "this tough", "tiny windows", "Oh Yeah?", "I've Lost Myself"},
	{"Cabaret", "Biggest Salmon", "GESHOU", "Bullet Boy", "Everything Is Nothing"}, {"Under The Bridge", "Around The World", "The Zephyr Song", "By The Way", "Scar Tissue"},
	{"SWEET / I THOUGHT YOU WANTED TO DANCE", "Sticky", "See You Again", "IFHY", "Ring Ring Ring"}, {"Jeremy", "Black", "Why Go", "Leash", "Daughter"},
	{"Instant Crush", "Human After All", "Touch", "Get Lucky", "Robot Rock"}, {"Snap Out Of It", "No. 1 Party Anthem", "Do I Wanna Know", "Teddy Picker", "Fluorescent Adolescent"},
	{"O Descobridor Dos Sete Mares", "Réu Confesso", "Gostava Tanto de Você", "Não Quero Dinheiro", "Acenda o Farol"}, {"Best of You", "The Pretender", "Times Like These", "All My Life", "Learn To Walk"},
	{"While My Guitar Gently Weeps", "Yesterday", "Eleanor Rigby", "And I Love Her", "Help!"}, {"Walk This Way", "I Don't Want To Miss A thing", "Crazy", "Sweet Emotion", "Dream On"},
	{"Amor meu grande amor", "Maior Abandonado", "Bete Balanço", "Pro Dia Nascer Feliz", "Por você"}, {"Under Pressure", "Hammer To Fall", "I Want To Break Free", "Under Pressure", "Death On Two Legs"},
	{"read or not?", "SPOTS", "Lose", "Won't Go", "Keep On With It"}, {"Aonde Quer Que Eu Vá", "Lanterna Dos Afogados", "Ska", "Óculos", "A Lhe Esperar"},
	{"Infinita Highway", "Até O Fim", "Era um Garoto, Que Como Eu, Amava os Beatles e os Rolling Stones", "Terra de Gigantes", "Perfeita Simetria"}, {"GOSSIP", "THE DRIVER", "I WANNA BE YOUR SLAVE", "HONEY", "MAMMAMIA"},
	{"Guerrila Radio", "Bulls On Parade", "Bombtrack", "Killing In The Name", "Know Your Enemy"}, {"Parasocial", "Ready To Say", "FIND ME WHEN I'M DEAD", "Taste of Summer", "Ready To Say"},
	{"Stayin' Alive", "More Than A Woman", "How Deep Is Your Love", "You Should Be Dancing", "Night Fever"}, {"Just A Cloud Away", "Fun, Fun, Fun", "Hug Me", "Happy", "Piece By Piece"},
	{"Lovefool", "Step On Me", "Erase / Rewind", "Fine", "My Favourite Game"}, {"QUEEN OF THE NIGHT", "SOUL VACATION", "Castaway", "IT'S GOING DOWN", "Mind 2 Mind"},
	{"Plush", "Creep", "Sin", "Sex Type Thing", "Piece of Pie"}, {"Detroit Rock City", "Love Gun", "Rock And Roll All Nite", "I Was Made For Lovin' You", "When Your Walls Come Down"},
	{"Self Esteem", "The Kids Aren't Alright", "Pretty Fly", "You're Gonna Go Far, Kid", "Why Don't You Get A Job"}, {"Nutshell", "Man in the Box", "Would?", "Them Bones", "Stay Away"},
	{"Lay All Your Love On Me", "Dancing Queen", "Take A Chance On Me", "Mamma Mia", "Honey, Honey"}, {"Na boca do sol", "Dedicado a ela", "Que mapa?", "Abertura", "Minha Terra Tem Palmeiras"},
	{"Like a Stone", "Show Me How to Live", "Doesn't Remind Me", "Shadow on the Sun", "What You Are"}, {"Good Vibrations", "Kokomo", "God Only Knows", "Surfin' U.S.A.", "Wouldn't Be Nice"},
	{"The Wall", "Dust In The Wind", "Carry on Wayeard Son", "Point Of Know Return", "Hold On"}, {"Song 2", "Girls & Boys", "Charmless Men", "Beetlebum", "Tender"},
	{"Island In The Sun", "Buddy Holy", "Udone - The Sweater Song", "Say It Ain't So", "Beverly Hills"}, {"Boys Don't Cry", "Close To Me", "Lullaby", "Friday I'm In Love", "The Lovecats"},
	{"You Give Love A Bad Name", "Runaway", "It's My Life", "Livin' On A Prayer", "Always"}, {"More Than a Feeling", "Peace of Mind", "Foreplay / Long Time", "Something About You", "Hitch a Ride"},
	{"Seek & Destroy", "Nothing Else Matters", "Master Of Puppets", "Enter Sandman", "Fuel"}, {"Holy, Holy", "Motorbike", "As if Waltz", "The New Sound", "If You Are But a Dream"},
	{"Money For Nothing", "Lady Writer", "Down To The Waterline", "Sultans Of Swing", "Tunnel Of Love"}, {"Troopers of the Stars", "Through The Fires And Flames", "Fury Of The Storm", "Soldiers Of The Wastelands", "Heroes Of Our Time"},
	{"Hotel California", "The New Kid in Town", "Take It Easy", "Life in the Fast Lane", "I Can't Tell You Why"}, {"Last Train to London", "Don't Bring Me Down", "Mr. Blue Sky", "Turn To Stone", "Showdown"},
	{"I'll Be Over You", "Georgy Porgy", "Hold The Line", "Rosanna", "Africa"}, {"Devil In Desguise", "Jailhouse Rock", "Burning Love", "Can't Help Falling in Love", "Hound Dog"},
	{"Lazy Cat", "Underdog", "Kaikai Kitan", "FightSong", "Dramaturgy"}, {"Human", "Ego Renegade Boy", "weathergirl", "Water the Roses", "streetcat"},
	{"Don't Stop", "The Chain", "Dreams", "Everywhere", "Landslide"}, {"My Way Of Life", "The World We Knew", "That's Life", "Strangers In The Night", "Fly Me To The Moon"},
	{"Comedy", "FUSHIGI", "Koi", "Idea", "SUN"}, {"DARE", "Clint Eastwood", "Tranz", "Rhinestone Eyes", "Orange County"},
	{"Fear of the Dark", "Run to the Hills", "The Trooper", "The Number of the Beast", "Wasting Love"}, {"Canned Heat", "Little L", "Deeper Underground", "Seven Days in Sunny June", "Cosmic Girl"},
	{"Separate Ways", "Don't Stop Believing", "Any Way You Want It", "Faithfully", "Who's Crying Now"}, {"Aishite Aishite Aishite / Love Me, Love Me, Love Me", "Shikabane no Odori / Corpse Dance", "Yoru no Uta / Song of The Night", "UFO", "Anagura-gurashi / Hole-Dwelling"},
	{"Whole Lotta Love", "Immigrant Song", "Kashmir", "Stairway to Heaven", "Black Dog"}, {"Fly Away", "Again", "Are You Gonna Go My Way", "It Ain't Over 'Til It's Over", "FLY"},
	{"Eduardo E Mônica", "Tempo Perdido", "Índios", "Será", "Geração Coca-Cola"}, {"The Emptiness Machine", "In The End", "Numb", "Faint", "What I've Done"},
	{"Next To You", "Roxanne", "Message In A Bottle", "Every Breath You Take", "Don't Stand So Close To Me"}, {"Intruso", "Impacto", "Dulce Soledad", "Manía Cardiaca", "Elemento"},
	{"I Wanna Be Sedated", "Blitzkrieg Bop", "Pet Sematary", "Sheena Is a Punk Rocker", "The KKK Took My Baby Away"}, {"Minha Vida", "Amor E Sexo", "Lança Perfume", "Mania De Você", "Chega Mais"},
	{"Angel Of Death", "Raining Blood", "South Of Heaven", "Seasons In The Abyss", "Dead Skin Mask"}, {"Aquarela", "O Velho e a For", "Carolin, Carol Bela", "Carta Ao Tom 74", "Onde Anda Você"},
	{"Taking What's Not Yours", "Cigarettes out the Window", "Loving Machine", "Blue Hair", "Hate Yourself"}, {"Teenagers", "Welcome to the Black Parade", "Cancer", "The Ghost Of You", "I'm Not Okay"},
	{"CITRON OVERLOAD", "DANCE, IDIOT", "PULSE", "SHOCK!", "lotus",}, {"Pain", "Animal I Have Become", "I Hate Everything About You", "Riot", "Break",}
}, secretaria[25] = "", letra, letras[20];
int erro = 0, w = 0, c = 1, r = 1, l = 0, as, ms, djiabo, acerto, om[3], v = 0, p = 0;

void texto(){
	printf("----------Adivinhe o/a Artista----------\nJogos Ganhos: %d\nJogos Perdidos: %d\n\n", v, p);
	printf("Quem é o/a artista responsavel pela música\n\"%s\"", musga[as][om[0]]);
	if(erro >= 4){
		printf(" e \"%s\"", musga[as][om[1]]);
	}
	if(erro >= 8){
		printf(" e \"%s\"", musga[as][om[2]]);
	}
	printf("?\n%s\n\nErros: %d\nLetras Incorretas: %s", secretaria, erro, letras);
	if(w == 1){
		printf("\n\nVocê Ganhou!\nGostaria de jogar novamente?(s/n)");
	}else if(erro == 10){
		printf("\n\nVocê Perdeu, o artista era: %s\nGostaria de jogar novamente?(s/n)", artista[as]);
	}else if(acerto == 2){
		printf("\n\nLetra repetida\nEscreva novamente:");
	}else {
		printf("\n\nEscreva uma letra: ");
	}
}
void continuar(){
	memset(letras, '\0', sizeof(letras));
	scanf(" %c", &letra);
	switch(letra){
	case 's':
		r = 1, erro = 0, w = 0, l = 0;
		system("clear");
		break;
	case 'n':
		c = 0;
		break;
	}
}

int main(){
	while(c == 1){
		if(r == 1){
			srand(time(NULL));
			as = rand() % maxA;
			om[0] = rand() % maxM;
			om[1] = rand() % maxM;
			while(om[1] == om[0]){
				om[1] = rand() % maxM;
			}
			om[2] = rand() % maxM;
			while(om[2] == om[0] || om[2] == om[1]){
				om[2] = rand() % maxM;
			}
			ms = om[0];
			
			memset(secretaria, '\0', sizeof(secretaria));
			for(int i = 0; i < 25 ; i++){
				if(artista[as][i] == '\0'){
					break;
				}else if(artista[as][i] == ' '){
					secretaria[i] = ' ';
				}else{
					secretaria[i] = '-';
				}
			}
			r = 0;
		}
		
		if(strcmp(secretaria, artista[as]) != 0){
			texto();
			scanf(" %c", &letra);
			acerto = 0;
			for(int i = 0; i < 25; i++){
				letra = toupper(letra);
				if(letra == letras[i] || letra == secretaria[i]){
					acerto = 2;
					texto;
					break;
				}
				if(letra == artista[as][i]){
					secretaria[i] = letra;
					acerto = 1;
				}
				letra = tolower(letra);
				if(letra == artista[as][i]){
					secretaria[i] = letra;
					acerto = 1;
				}
			}
			if(acerto == 0){
				erro++;
				letras[l] = toupper(letra);
				letras[l + 1] = ' ';
				l += 2;
			}
		}else{
			w = 1;
		}
		system("clear");
		
		if(w == 1){
			texto();
			continuar();
			v++;
		}else if(erro >= 10){
			texto();
			continuar();
			p++;
		}
	}
}