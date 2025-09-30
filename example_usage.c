/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   example_usage.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cadenegr <neo_dgri@hotmail.com>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/09/30 11:30:00 by cadenegr          #+#    #+#             */
/*   Updated: 2025/09/30 11:25:10 by cadenegr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

/**
 * @brief Demonstration of libft string functions
 */
void	demo_string_functions(void)
{
	char	*str = "Hello, 42 Berlin!";
	char	*substr;
	char	*joined;
	char	*trimmed;
	char	**split_result;
	int		i;

	printf("\n=== STRING FUNCTIONS DEMO ===\n");
	
	// String length
	printf("Original string: '%s'\n", str);
	printf("Length: %zu\n", ft_strlen(str));
	
	// Substring extraction
	substr = ft_substr(str, 7, 2);
	printf("Substring (start=7, len=2): '%s'\n", substr);
	free(substr);
	
	// String joining
	joined = ft_strjoin("Welcome to ", "42 School!");
	printf("Joined string: '%s'\n", joined);
	free(joined);
	
	// String trimming
	trimmed = ft_strtrim("   Hello World   ", " ");
	printf("Trimmed string: '%s'\n", trimmed);
	free(trimmed);
	
	// String splitting
	printf("Splitting '%s' by space:\n", str);
	split_result = ft_split(str, ' ');
	i = 0;
	while (split_result[i])
	{
		printf("  Word %d: '%s'\n", i, split_result[i]);
		free(split_result[i]);
		i++;
	}
	free(split_result);
}

/**
 * @brief Demonstration of libft character functions
 */
void	demo_character_functions(void)
{
	char	test_chars[] = {'a', 'Z', '5', '@', ' ', '\n'};
	int		i;

	printf("\n=== CHARACTER FUNCTIONS DEMO ===\n");
	
	i = 0;
	while (i < 6)
	{
		char c = test_chars[i];
		printf("Character '%c' (ASCII %d):\n", c, c);
		printf("  Is alpha: %s\n", ft_isalpha(c) ? "Yes" : "No");
		printf("  Is digit: %s\n", ft_isdigit(c) ? "Yes" : "No");
		printf("  Is alnum: %s\n", ft_isalnum(c) ? "Yes" : "No");
		printf("  Is print: %s\n", ft_isprint(c) ? "Yes" : "No");
		printf("  Uppercase: '%c'\n", ft_toupper(c));
		printf("  Lowercase: '%c'\n", ft_tolower(c));
		printf("\n");
		i++;
	}
}

/**
 * @brief Demonstration of libft conversion functions
 */
void	demo_conversion_functions(void)
{
	char	*number_str = "12345";
	int		number = 42;
	char	*converted;

	printf("\n=== CONVERSION FUNCTIONS DEMO ===\n");
	
	// String to integer
	printf("String '%s' to integer: %d\n", number_str, ft_atoi(number_str));
	
	// Integer to string
	converted = ft_itoa(number);
	printf("Integer %d to string: '%s'\n", number, converted);
	free(converted);
	
	// Negative number
	converted = ft_itoa(-987);
	printf("Integer -987 to string: '%s'\n", converted);
	free(converted);
}

/**
 * @brief Demonstration of libft linked list functions
 */
void	demo_list_functions(void)
{
	t_list	*lst = NULL;
	t_list	*node;
	char	*data1 = ft_strdup("First");
	char	*data2 = ft_strdup("Second");
	char	*data3 = ft_strdup("Third");
	int		i;

	printf("\n=== LINKED LIST FUNCTIONS DEMO ===\n");
	
	// Create and add nodes
	ft_lstadd_front(&lst, ft_lstnew(data1));
	ft_lstadd_back(&lst, ft_lstnew(data2));
	ft_lstadd_back(&lst, ft_lstnew(data3));
	
	printf("List size: %d\n", ft_lstsize(lst));
	
	// Iterate through list
	printf("List contents:\n");
	node = lst;
	i = 0;
	while (node)
	{
		printf("  Node %d: %s\n", i, (char *)node->content);
		node = node->next;
		i++;
	}
	
	// Clean up properly
	ft_lstclear(&lst, free);  // Use free to deallocate the content
	printf("List cleared.\n");
}

/**
 * @brief Main function demonstrating various libft functions
 */
int	main(void)
{
	printf("LIBFT FUNCTION DEMONSTRATION\n");
	printf("============================\n");
	
	demo_string_functions();
	demo_character_functions();
	demo_conversion_functions();
	demo_list_functions();
	
	printf("\n=== DEMO COMPLETE ===\n");
	printf("Compile with: gcc -Wall -Wextra -Werror example_usage.c -L. -lft -o demo\n");
	
	return (0);
}