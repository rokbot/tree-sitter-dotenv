package tree_sitter_dotenv_test

import (
	"testing"

	tree_sitter "github.com/tree-sitter/go-tree-sitter"
	tree_sitter_dotenv "github.com/rokbot/tree-sitter-dotenv/bindings/go"
)

func TestCanLoadGrammar(t *testing.T) {
	language := tree_sitter.NewLanguage(tree_sitter_dotenv.Language())
	if language == nil {
		t.Errorf("Error loading Dotenv grammar")
	}
}
